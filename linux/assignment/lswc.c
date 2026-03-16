# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>

int main()
{
	int fd[2];
	if(pipe(fd)==-1)
	{
		perror("pipe");
		return 0;
	}

	int ret = fork();
	if(ret==-1)
	{
		perror("fork");
		return 0;
	}
	else if(ret==0)
	{
		close(fd[0]);
		dup2(fd[1],1);
		execlp("ls","ls",NULL);
	}
	else
	{
		close(fd[1]);
		dup2(fd[0],0);
		execlp("wc","wc",NULL);
	}

	return 0;
}
