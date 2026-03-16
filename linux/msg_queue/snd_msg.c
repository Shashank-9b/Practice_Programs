// send a msg into msg queue using cmd line arg

# include <stdio.h>
# include <stdlib.h>
# include <sys/msg.h>
# include <string.h>

struct msgbuf
{
	long mtype;
	char mtext[50];
};

int main(int argc, char **argv)
{
	if(argc != 3)
	{
		printf("usgae : a.out mtype mtext\n");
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
	printf("Message queue created successfully...\n");

	v.mtype = atoi(argv[1]);
	strcpy(v.mtext, argv[2]);

	ret = msgsnd(id, &v, strlen(v.mtext)+1, 0);
	if(ret == -1)
	{
		perror("msgsnd");
		return 0;
	}
	printf("Data has written into queue successfully...\n");

	return 0;
}
