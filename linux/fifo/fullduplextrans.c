# include <stdio.h>
# include <unistd.h>
# include <string.h>
# include <fcntl.h>
# include <sys/types.h>
# include <sys/stat.h>

int main()
{
	int fd1,fd2;
	char wr_buf[50],rd_buf[50];

	mkfifo("full_duplex1",0644);
	perror("mkfifo");
	mkfifo("full_duplex2",0644);
	perror("mkfifo");
	
	printf("from transmitter fifo...\n");

	fd1 = open("full_duplex1",O_WRONLY);
	if(fd1 < 0)
	{
		perror("open fd1");
		return 0;
	}
	fd2 = open("full_duplex2",O_RDONLY);
	if(fd2 < 0)
	{
		perror("open fd2");
		return 0;
	}

	if(fork()==0)
	{
		do
		{
			printf("Enter Data : \n");
			scanf("%s",wr_buf);
			write(fd1, wr_buf, strlen(wr_buf)+1);
		}while(strcmp(wr_buf,"quit"));
	}
	else
	{
		do
		{
			read(fd2, rd_buf, sizeof(rd_buf));
			printf("Data Readed from P2 : %s\n",rd_buf);
		}while(strcmp(rd_buf,"quit"));
	}
	printf("transmitter fifo terminated...\n");

	return 0;
}
