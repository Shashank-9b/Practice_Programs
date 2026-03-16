# include <stdio.h>
# include <unistd.h>
# include <string.h>
# include <fcntl.h>
# include <sys/types.h>
# include <sys/stat.h>

int main()
{
	int fd;
	char wr_buf[50];
	char rd_buf[50];

	mkfifo("half_duplex",0644);
	perror("half_duplex : ");

	printf("from transmitter...\n");
	fd = open("half_duplex",O_RDWR);
	if(fd < 0)
	{
		perror("open");
		return 0;
	}

	do
	{
		printf("enter data : \n");
		scanf("%s",wr_buf);
		write(fd, wr_buf, strlen(wr_buf)+1);
		sleep(1);
		read(fd, rd_buf, sizeof(rd_buf));
		printf("data readed from p2 : %s\n",rd_buf);
	}while(strcmp(wr_buf,"quit"));
	puts("terminated from transmitter...");

	return 0;
}
