/* myheader.h */

#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <netdb.h>
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include<signal.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <netinet/in.h>
 
struct packet
{
	int id;
	char *name;
	//char name[20];
	float per;
};
//more can added as and when required
