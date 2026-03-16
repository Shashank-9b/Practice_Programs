#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    int pid = fork();
    if (pid == 0) {
        printf("Child PID: %d, Parent PID: %d\n", getpid(), getppid());
        for (int i = 1; i <= 10; i++)
        {
            if (i % 2 == 0) 
           	printf("%d \n", i);
        }
    } else {
        wait(NULL);
        printf("Parent PID: %d\n", getpid());
        for (int i = 1; i <= 10; i++) {
            printf("%d \n", i);
            sleep(1);
        }
    }
    return 0;
}
