# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int main(int argc, char **argv)
{
	if(argc != 2)
	{
		printf("usage : ./a.out N-child\n");
		return 0;
	}

	int N = atoi(argv[1]);
	int ret = fork();	
	for(int i=0; i<N; i++)
	{
		if(ret == 0)
		{
			printf("In child with PID : %d | PPID : %d\n",getpid(),getppid());
		}
		else if(ret > 0)
		{
			ret = fork();
		}
		/*else
		{
		//	printf("In child with PID : %d | PPID : %d\n",getpid(),getppid());
			break;
		}*/
	}

	return 0;
}
