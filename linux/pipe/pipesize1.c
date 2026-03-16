# include <stdio.h>
# include <unistd.h>

int main()
{
	int fd[2],ret,count=0;

	if(pipe(fd)<0)
	{
		perror("pipe");
		return 0;
	}

	char ch = 'a';
	while((ret = write(fd[1],&ch,1))>0)
	{
		count++;
		printf("pipe size : %d\n",count);
	}

	return 0;
}
