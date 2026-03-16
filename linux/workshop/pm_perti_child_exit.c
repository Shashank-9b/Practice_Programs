#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
# include <sys/types.h>
# include <sys/wait.h>

int main(int argc, char **argv)
{
    if (argc != 3)
    {
        printf("Usage: ./a.out N-child Nth-exit\n");
        return 0;
    }

    int N = atoi(argv[1]);
    int num = atoi(argv[2]);
    srand(time(NULL)); 

    for (int i=0; i<N; i++)
    {
        int ret = fork();
        if (ret < 0)
        {
            perror("Fork failed");
            exit(0);
        }
        else if (ret == 0)
        {
            int s = rand() % 5 + 1;
            printf("Child PID: %d | Parent PID: %d | Sleeping for %d sec\n", getpid(), getppid(), s);
            sleep(s);
            printf("Child PID: %d exiting\n", getpid());
            exit(0);
        }
    }

    printf("Parent PID: %d | Waiting for children to complete...\n", getpid());
    sleep(6);
    
    printf("Parent PID: %d | All children terminated\n", getpid());
    return 0;
}
