#include<stdio.h>
#include<sys/resource.h>
#include<stdlib.h>

int main()
{
	struct rlimit var;
	getrlimit(RLIMIT_DATA, &var);
	printf("soft limit : %lu\n",var.rlim_cur);
	printf("hard limit : %lu\n",var.rlim_max);

	var.rlim_cur = 1000000000;
	var.rlim_max = 1000000000;
	setrlimit(RLIMIT_DATA, &var);
	char *ptr;
	ptr = malloc(2000000000);
	if(ptr==NULL)
	{
		perror("setrlimit");
		return 0;
	}
	printf("soft limit : %lu\n",var.rlim_cur);
	printf("hard limit : %lu\n",var.rlim_max);

	return 0;
}
