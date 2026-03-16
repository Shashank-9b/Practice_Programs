# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int data = 100;

int main()
{
	int ret = vfork();
	if(ret==-1)
	{
		perror("vfork");
		exit(0);
	}

	if(ret > 0)
	{
		printf("In PARENT PID ; %d | PPID : %d | data : %d\n",getpid(),getppid(),data);
	}
	else
	{
		printf("In CHILD PID ; %d | PPID : %d | data : %d\n",getpid(),getppid(),data);
		data = 300;
		printf("In CHILD PID ; %d | PPID : %d | data : %d\n",getpid(),getppid(),data);
	}

	return 0;
}
