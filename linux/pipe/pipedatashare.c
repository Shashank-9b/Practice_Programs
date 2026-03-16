# include <stdio.h>
# include <unistd.h>
# include <string.h>

int main()
{
	int fd[2],ret;

	if(pipe(fd)<0)
	{
		perror("pipe");
		return 0;
	}

	ret = fork();

	if(ret) // parent process
	{
		char buf[50];
		printf("Enter Data : \n");
		scanf("%s",buf);
		write(fd[1],buf,strlen(buf)+1);
	}
	else // child process
	{
		char buf[20];
		read(fd[0],buf,sizeof(buf));
		printf("data read from child : %s\n",buf);
	}

	return 0;
}
