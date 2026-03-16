# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <time.h>
# include <sys/wait.h>

int main(int argc, char **argv)
{
	int num;
	if(argc != 2)
	{
		printf("Uses : exec child_cnt\n");
		exit(0);
	}

	num = atoi(argv[1]);

	if(num==0)
	{
		printf("Not even one child provided...\n");
		exit(0);
	}
	else if(num<0)
	{
		printf("Invalid child number provided...\n");
		exit(0);
	}
	else
	{	
		int s,pid,ret;
                for(int i=0; i<num; i++)
                {
                        ret = fork();
                        if(ret==-1)
                        {
                                perror("fork");
                                exit(0);
                        }
                        else if(ret==0)
                        {
                                srand(getpid());
                                s = (rand()%10)+5;
            			printf("Child PID : %d | Parent PID: %d | Sleeped for %d sec\n", getpid(), getppid(), s);
                                sleep(s);
                                exit(s);
                        }
                }
                for(int i=0; i<num; i++)
                {
                        pid = wait(&s);
                        printf("CHILD PID : %d | exited after %d sec\n",pid,s>>8);
                }
        }

	return 0;
}
