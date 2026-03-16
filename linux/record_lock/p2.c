# include <stdio.h>
# include <unistd.h>
# include <fcntl.h>

int main()
{
	int fd,i=0;
	char buf[50] = "abcdefghijklmnopqrstuvwxyz\n";

	struct flock v;

	fd = open("record_file", O_WRONLY | O_CREAT | O_APPEND, 0644);
	if(fd < 0)
	{
		perror("open");
		return 0;
	}

	v.l_type = F_WRLCK;
	v.l_whence = SEEK_SET; // from the begining of file
	v.l_start = 0;         // after the zero bytes
	v.l_len = 0;           // lock the whole file

	printf("Before fcntl and lock...\n");
	fcntl(fd, F_SETLKW, &v);
	printf("After fcntl...\n");

	printf("P2 process writing data into file...\n");
	printf("Lock has applied by P2...\n");
	
	while(buf[i])
	{
		write(fd, buf+i, 1);
		i++;
		sleep(1);
	}

	printf("P2 process data writing into file is completed...\n");
	sleep(3);

	v.l_type = F_UNLCK;
	printf("Lock is released...\n");
	fcntl(fd, F_SETLK, &v);

	return 0;
}
