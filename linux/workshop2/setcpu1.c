#include <stdio.h>
#include <stdlib.h>
#include <sys/resource.h>
#include <signal.h>
#include <unistd.h>

void sighandler(int sig)
{
    printf("Soft limit time reached...\n");
    return ;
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

    if(sigaction(SIGXCPU, &sa, NULL) != 0)
    {
        perror("sigaction failed");
        return 0;
    }

    while (1);

    return 0;
}
