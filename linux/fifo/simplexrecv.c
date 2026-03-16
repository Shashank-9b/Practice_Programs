# include <stdio.h>
# include <unistd.h>
# include <string.h>
# include <fcntl.h>
# include <sys/types.h>
# include <sys/stat.h>

int main()
{
	int fd;
	char buf[50];

	printf("from fifo receiver...\n");
	mkfifo("fifofile",0644);
	perror("fifo receiver : ");

	fd = open("fifofile",O_RDONLY);
	if(fd < 0)
	{
		perror("open");
		return 0;
	}

	do
	{
		read(fd,buf,sizeof(buf));
		printf("entered data : %s\n",buf);
	}while(strcmp(buf,"quit"));
	puts("fifo receiver terminated...");

	return 0;
}
