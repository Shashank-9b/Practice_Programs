// server side program...
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <string.h>
# include <sys/types.h>
# include <arpa/inet.h>
# include <sys/socket.h>
# include <netinet/in.h>

void revstr(char *p)
{
	int size = strlen(p);
	int i=0,j=size-1;

	while(i<j)
	{
		char t = p[i];
		p[i] = p[j];
		p[j] = t;

		i++;
		j--;
	}
}

int main(int argc, char **argv)
{
	if(argc != 2)
	{
		printf("usage : ./a.out port_no\n");
		return 0;
	}

	int fd;
	fd = socket(AF_INET, SOCK_STREAM, 0); // as 3rd arg is zero then depends upon the type of socket 
					      // respected protocol is selected
	if(fd == -1)
	{
		perror("socket");
		return 0;
	}
	struct sockaddr_in ser_addr;

	ser_addr.sin_family = AF_INET; 
	ser_addr.sin_port = htons(atoi(argv[1])); // as per standard all server follows big endian
						   // so to convert in big endian we use htons() function
	ser_addr.sin_addr.s_addr = inet_addr("0.0.0.0"); // ("0.0.0.0") is special ip address
			// this special ip address allows our server to connect outside network also
			// ("127.0.0.1") it is a loop back address - doesn't accept connection outside machine
			// s_addr is unsigned int member
			// and its purpose is to hold IP address
			// inet_addr : dart notation i/p as input in string and convert into unsigned int
	
	if(bind(fd, (const struct sockaddr*)&ser_addr, sizeof(ser_addr)) < 0) // bind 3rd is simple size of 2nd arg
	{
		perror("bind");
		return 0;
	}
			
	if((listen(fd,1)) < 0)
	{
		perror("listen");
		return 0;
	}

	int cfd; // cfd used for action between client and server
	struct sockaddr_in client_addr; // it is going to collect client address
	int size = sizeof(client_addr); // accept wants size address in prototype
	cfd = accept(fd, (struct sockaddr*)&client_addr, &size);

	if(cfd == -1)
	{
		perror("accept");
		return 0;
	}
	puts("Server accepted connection from the client...");

	char buf[100];
	do
	{
		puts("Waiting for client message...");

		char buf[100];
		recv(cfd, buf, sizeof(buf), 0);
		puts(buf);

		revstr(buf);
		puts("After Reverse :");
		puts("buf");

		send(cfd, buf, strlen(buf)+1, 0);
	}while(strcmp(buf,"quit"));

	return 0;
}
