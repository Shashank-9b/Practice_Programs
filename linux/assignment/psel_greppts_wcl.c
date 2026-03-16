# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int main()
{
	int fd1[2],fd2[2];
	if(pipe(fd1)==-1 || pipe(fd2)==-1)
	{
		perror("pipe");
		return 0;
	}

	int ret = fork();
	
	if(ret<0)
	{
		perror("fork");
		return 0;
	}
	else if(ret==0)
	{
		close(fd1[0]);
		close(fd1[1]);
		close(fd2[1]);
		dup2(fd2[0],0);
		execlp("wc","wc","-l",NULL);
	}
	else
	{
		int ret1 = fork();	
		if(ret1==0)
		{
			close(fd1[1]);
			close(fd2[0]);
			dup2(fd1[0],0);
			dup2(fd2[1],1);
			execlp("grep","grep","pts",NULL);
		}
		else
		{
			close(fd2[0]);
			close(fd2[1]);
			close(fd1[0]);
			dup2(fd1[1],1);
			execlp("ps","ps","-el",NULL);
		}
	}

	return 0;
}
