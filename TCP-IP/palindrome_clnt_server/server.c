# include <stdio.h> 
# include <string.h>
# include <stdlib.h>
# include <unistd.h>
# include <sys/types.h>
# include <sys/socket.h>
# include <netinet/in.h>
# include <netinet/ip.h>
# include <arpa/inet.h>

int checkpalindrome(char *str)
{
	int len = strlen(str)-1;
	int flag=0,i=0;

	while(i<len)
	{
		if(str[i] != str[len])
		{
			flag=1;
			break;
		}
		i++;
		len--;
	}

	if(flag==0)
		return 1;
	else
		return 0;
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
	puts("Server accepted connection from client...");

	while(1)
	{
		puts("Waiting for client message...");
		char buf[100];
		int success=1, failure=0;
		bzero(buf,100);
		recv(cfd, buf, sizeof(buf), 0);
		printf("client msg : %s\n",buf);

		if(strcmp(buf,"exit")==0)
			break;

		puts("checking...");
		if(checkpalindrome(buf))
			send(cfd, &success, sizeof(int), 0);
		else
			send(cfd, &failure, sizeof(int), 0);
	}
	puts("exiting...");
	close(fd);
	close(cfd);

	return 0;
}
