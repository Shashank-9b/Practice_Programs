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
	
	mkfifo("fifofile",0644);
	perror("fifo");

	puts("from transmitter...");
	fd = open("fifofile",O_WRONLY);

	if(fd < 0)
	{
		perror("open");
		return 0;
	}

	do
	{
		printf("enter data : ");
		scanf("%s",buf);
		write(fd,buf,strlen(buf)+1);
	}while(strcmp(buf,"quit"));
	puts("fifo transmitter exited...");

	return 0;
}
