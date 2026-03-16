# include <stdio.h>
# include <fcntl.h>
# include <unistd.h>

int main()
{
	int fd, i=0;
	char buf[50] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";

	struct flock v;

	fd = open("record_file", O_WRONLY | O_CREAT | O_APPEND, 0644);
	if(fd < 0)
	{
		perror("open");
		return 0;
	}

	v.l_type = F_WRLCK;
	v.l_whence = SEEK_SET;  // from the begining of file
	v.l_start = 0;          // after the zero bytes 
	v.l_len = 0;            // entire file is locked

	printf("Before fcntl...\n");
	fcntl(fd, F_SETLKW, &v);
	printf("After fcntl...\n");

	printf("P1 process writing data into file...\n");
	printf("Lock has applied by P1...\n");
	
	while(buf[i])
	{
		write(fd, buf+i, 1);
		i++;
		sleep(1);
	}

	printf("P1 process data writing into file is completed...\n");
	sleep(3);

	v.l_type = F_UNLCK;
	printf("Lock released...\n");
	fcntl(fd, F_SETLK, &v);

	return 0;
}
