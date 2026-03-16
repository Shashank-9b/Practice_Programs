# include <stdio.h>
# include <unistd.h>
# include <string.h>
# include <fcntl.h>
# include <sys/types.h>
# include <sys/stat.h>

int main()
{
	int fd;
	char wr_buf[50],rd_buf[50];

	mkfifo("half_duplex",0644);
	perror("receiver fifo : ");

	printf("fifo receiver...\n");
	fd = open("half_duplex",O_RDWR);
	if(fd < 0)
	{
		perror("open");
		return 0;
	}

	do
	{
		read(fd,rd_buf,sizeof(rd_buf));
		printf("readed data from p1 : %s\n",rd_buf);
		
		printf("enter data : \n");
		scanf("%s",wr_buf);
		write(fd,wr_buf,strlen(wr_buf)+1);
		sleep(1);
	}while(strcmp(rd_buf,"quit"));
	printf("fifo receiver terminated...\n");

	return 0;
}
