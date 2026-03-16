#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <time.h>

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        printf("Usage: ./a.out N-child\n");
        return 0;
    }

    int N = atoi(argv[1]);
    srand(time(NULL));

    for(int i=0; i<N; i++)
    {
        int ret = fork();
        if (ret < 0)
        {
            perror("Fork failed");
            exit(0);
        }
        else if(ret == 0)
        {
            int s = rand() % 5 + 1; 
            printf("Child PID: %d | Parent PID: %d | Sleeping for %d sec\n", getpid(), getppid(), s);
            sleep(s);
            printf("Child PID: %d exiting\n", getpid());
            exit(s);
        }
    }

    printf("Parent PID: %d | Waiting for children to complete...\n", getpid());

    for (int i=0; i<N; i++)
    {
        int status;
        int child_pid = wait(&status);

        if(child_pid>0 && WIFEXITED(status))
        {
            printf("Parent: Collected child PID %d | Exit status: %d\n", child_pid, WEXITSTATUS(status));
        }
    }

    printf("Parent PID: %d | All children terminated\n", getpid());
    return 0;
}
