# include <stdio.h>
# include <unistd.h>
# include <fcntl.h>  // for the flag in pipe2()

int main()
{
	int fd[2],ret,count=0;

	pipe2(fd,O_NONBLOCK);

	char ch = 'a';
	while((ret = write(fd[1],&ch,1))>0)
		count++;

	printf("ret : %d\n",ret);
	printf("size of pipe : %d\n",count);

	return 0;
}
