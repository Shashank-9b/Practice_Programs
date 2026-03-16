# include <stdio.h>
# include <unistd.h>
# include <fcntl.h>
# include <sys/types.h>
# include <sys/stat.h>

int main()
{
	mkfifo("fifofile",0644);
	perror("fifo");

	return 0;
}
