# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int main()
{
	int ret;
	ret = fork();

	if(ret==-1)
	{
		perror("fork");
		return 0;
	}
	if(ret>0)
	{
		sleep(10);
		printf("In PARENT with PID : %d | PPID :%d\n",getpid(),getppid()); 
	}
	else
	{
		sleep(20);
		printf("In CHILD with PID : %d | PPID :%d\n",getpid(),getppid()); 
	}
}
