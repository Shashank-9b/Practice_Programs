// read msg from queue using cmd line arg

# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <sys/msg.h>

#define MSG_EXCEPT 020000
struct msgbuf
{
	long mtype;
	char mtext[50];
};

int main(int argc, char **argv)
{
	if(argc != 2)
	{
		printf("usage : a.out mtype\n");
		return 0;
	}

	int id, ret;
	struct msgbuf v;

	id = msgget(5, IPC_CREAT | 0644);
	if(id < 0)
	{
		perror("msgget");
		return 0;
	}

	ret = msgrcv(id, &v, sizeof(v.mtext), atoi(argv[1]), MSG_EXCEPT);
	if(ret == -1)
	{
		perror("msgrcv");
		return 0;
	}
	printf("Data reading from msg queue is successfull...\n");
	printf("msg : %s\n",v.mtext);
	printf("mtype : %ld\n",v.mtype);

	return 0;
}
