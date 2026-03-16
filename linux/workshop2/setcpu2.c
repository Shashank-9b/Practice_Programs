#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <sys/resource.h>
#include <unistd.h>
#include <string.h>

void sighandler(int sig)
{
    struct rlimit var;
    getrlimit(RLIMIT_CPU, &var);

    if(var.rlim_cur == var.rlim_max) 
    {
        printf("Hard limit time reached...\n");
        exit(0);
    }
    else 
    {
        printf("Soft limit time reached...\n");
    }
}

int main()
{
    struct rlimit var;
    getrlimit(RLIMIT_CPU, &var);
    printf("Soft limit: %lu\n", var.rlim_cur);
    printf("Hard limit: %lu\n", var.rlim_max);

    var.rlim_cur = 5;   // Soft limit
    var.rlim_max = 10;  // Hard limit
    setrlimit(RLIMIT_CPU, &var);

    struct sigaction sa;
    sa.sa_handler = sighandler;
    sigemptyset(&sa.sa_mask);
    sa.sa_flags = 0;

    if (sigaction(SIGXCPU, &sa, NULL) != 0)
    {
        perror("sigaction failed");
        return 1;
    }
    while (1);
       
    return 0;
}
