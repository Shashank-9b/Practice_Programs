// calculate the size of an msg queue

# include <stdio.h>
# include <sys/msg.h>

int main()
{
	int id;
	struct msqid_ds v;

	id = msgget(5, IPC_CREAT|0644);
	if(id < 0)
	{
		perror("msgget");
		return 0;
	}

	msgctl(id, IPC_STAT, &v);

	printf("Msg Queue size : %ld bytes\n",v.msg_qbytes);

	return 0;
}
