# include <stdio.h>
# include <string.h>
# include <stdlib.h>
# include <unistd.h>
# include <sys/types.h>
# include <sys/socket.h>
# include <arpa/inet.h>
# include <netinet/ip.h>
# include <netinet/in.h>

int main(int argc, char **argv)
{
	if(argc != 3)
	{
		printf("usage : ./exe port_no ip_addr\n");
		return 0;
	}

	int fd;
        fd = socket(AF_INET, SOCK_STREAM, 0);
        if(fd < 0)
        {
                perror("socket");
                return 0;
        }

        struct sockaddr_in caddr;
        int len = sizeof(caddr);
        caddr.sin_family = AF_INET;
        caddr.sin_port = htons(atoi(argv[1]));
        caddr.sin_addr.s_addr = inet_addr(argv[2]);

        if(connect(fd, (const struct sockaddr*)&caddr, len) < 0)
        {
                perror("connect");
                return 0;
        }

	while(1)
        {
                char buf[100];
                printf("Enter String : ");
                scanf("%s",buf);

                if(strcmp(buf,"exit")==0)
                        break;

                send(fd, buf, strlen(buf)+1, 0);
                puts("Message sent to server...");

                recv(fd , buf, sizeof(buf), 0);
		printf("Received Message : %s\n",buf);
        }

	return 0;
}
