#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>
#include <signal.h>

volatile sig_atomic_t child_stopped = 0;

// Signal handler for SIGCHLD
void sigchld_handler(int signum)
{
    child_stopped = 1;
}

// This runs in the parent process - the debugger
void run_debugger(pid_t child_pid)
{
    signal(SIGCHLD, sigchld_handler);

    int status;

    while (1)
    {
        // Wait for child to stop or exit
        while (!child_stopped)
        {
            pause(); // Wait for SIGCHLD
        }
        child_stopped = 0;

        // Check what happened to the child
        pid_t result = waitpid(child_pid, &status, WNOHANG | WUNTRACED | WCONTINUED);
        if (result == -1)
        {
            perror("waitpid");
            exit(1);
        }
        else if (result == 0)
        {
            continue;
        }

        if (WIFEXITED(status))
        {
            printf("Child exited with status %d\n", WEXITSTATUS(status));
            break;
        }
        else if (WIFSIGNALED(status))
        {
            printf("Child terminated by signal %d\n", WTERMSIG(status));
            break;
        }
        else if (WIFSTOPPED(status))
        {
            printf("Child stopped by signal %d\n", WSTOPSIG(status));
            printf("Press Enter to execute next instruction...\n");
            getchar();
            kill(child_pid, SIGCONT);  // Continue child process
        }
    }

    printf("Debugger: Program exited.\n");
}

void run_target(const char *program)
{
    FILE *file = fopen(program, "r");
    if (file == NULL)
    {
        perror("Error: File is not executable or does not exist");
        exit(1);
    }
    fclose(file);

    kill(getpid(), SIGSTOP);

    execl(program, program, NULL);
    perror("execl");
    exit(1);
}

int main(int argc, char *argv[])
{
    if (argc < 2)
    {
        printf("Usage: %s new_exec_file\n", argv[0]);
        return 1;
    }

    pid_t child_pid = fork();
    if (child_pid == 0)
    {
        run_target(argv[1]);
    }
    else if (child_pid > 0)
    {
        run_debugger(child_pid);
    }
    else
    {
        perror("fork");
        return 1;
    }

    return 0;
}
