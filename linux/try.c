#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <stdlib.h>
#include <fcntl.h>
#include <stdio.h> // For perror

int main() {
    pid_t pid;

    // 1. Fork the parent process
    pid = fork();
    if (pid < 0) {
        perror("fork failed");
        exit(EXIT_FAILURE);
    }
    // Parent process exits
    if (pid > 0) {
        exit(EXIT_SUCCESS);
    }

    // 2. Create a new session (setsid)
    // This detaches the process from the controlling terminal
    if (setsid() < 0) {
        perror("setsid failed");
        exit(EXIT_FAILURE);
    }

    // 3. Change the current working directory to the root
    if (chdir("/") < 0) {
        perror("chdir failed");
        exit(EXIT_FAILURE);
    }

    // 4. Reset file permissions mask (umask)
    // This ensures that files created by the daemon have predictable permissions
    umask(0);

    // 5. Close standard file descriptors (stdin, stdout, stderr)
    close(STDIN_FILENO);
    close(STDOUT_FILENO);
    close(STDERR_FILENO);

    // 6. Redirect standard file descriptors to /dev/null
    // This prevents the daemon from trying to use the terminal
    open("/dev/null", O_RDONLY);  // stdin
    open("/dev/null", O_WRONLY);  // stdout
    open("/dev/null", O_WRONLY);  // stderr

    // Daemon logic begins here
    // This example simply sleeps indefinitely
    while (1) {
        sleep(10); // Sleep for 60 seconds
        // Add your daemon's actual work here
	printf("daemon's process completed...\n");
    }

    return 0;
}
