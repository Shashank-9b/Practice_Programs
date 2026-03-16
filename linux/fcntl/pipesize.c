// calculate size of a pipe without using pipe2() system call
// i.e. using fcntl() system call

# include <stdio.h>
# include <unistd.h>
# include <fcntl.h>

int main()
{
	int fd[2],count=0;
	char ch = 'a';

	if(pipe(fd) < 0)
	{
		perror("pipe");
		return 0;
	}

	fcntl(fd[1], F_SETFL, O_NONBLOCK);

	while(write(fd[1], &ch, 1) > 0)
		count++;

	printf("size of a pipe : %d\n",count);

	return 0;
}
