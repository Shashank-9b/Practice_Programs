# include <stdio.h>
# include <string.h>
# include <stdlib.h>
# include <unistd.h>
# include <sys/types.h>
# include <sys/socket.h>
# include <arpa/inet.h>
# include <netinet/ip.h>
# include <netinet/in.h>

void casechange(char *str)
{
	for(int i=0; i<strlen(str); i++)
	{
		if(str[i]>='a' && str[i]<='z')
			str[i] = str[i]-32;
	}
}

int main(int argc, char **argv)
{
	if(argc != 2)
	{
		printf("usage : ./exe port_no\n");
		return 0;
	}

	int fd;
	fd = socket(AF_INET, SOCK_STREAM, 0);
	if(fd < 0)
	{
		perror("socket");
		return 0;
	}

	struct sockaddr_in saddr;
	saddr.sin_family = AF_INET;
	saddr.sin_port = htons(atoi(argv[1]));
	saddr.sin_addr.s_addr = inet_addr("0.0.0.0");

	if(bind(fd, (const struct sockaddr*)&saddr, sizeof(saddr)) < 0)
	{
		perror("bind");
		return 0;
	}

	if((listen(fd, 1)) < 0)
	{
		perror("listen");
		return 0;
	}

	int cfd;
	struct sockaddr_in caddr;
	int size = sizeof(caddr);

	cfd = accept(fd, (struct sockaddr*)&caddr, &size);
	if(cfd == -1)
	{
		perror("accept");
		return 0;
	}
	puts("Connection established with client...");

	while(1)
	{
		printf("Waiting	for client message...\n");
		char buf[100];
		bzero(buf,100);
		int ret;

		recv(cfd, buf, sizeof(buf), 0);
		printf("Client Message : %s\n",buf);

		if(strcmp(buf,"quit")==0)
			break;

		puts("checking...");
		casechange(buf);

		send(cfd, buf, strlen(buf)+1, 0);
	}
	close(fd);
	close(cfd);

	return 0;
}
