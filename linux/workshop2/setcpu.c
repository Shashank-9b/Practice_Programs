#include<stdio.h>
#include<sys/resource.h>
#include<stdlib.h>

int main()
{
	struct rlimit var;
	getrlimit(RLIMIT_CPU, &var);
	printf("soft limit : %lu\n",var.rlim_cur);
	printf("hard limit : %lu\n",var.rlim_max);

	var.rlim_cur = 5;
	var.rlim_max = 10;
	setrlimit(RLIMIT_CPU, &var);
	/*char *ptr;
	ptr = malloc(2000000000);
	if(ptr==NULL)
	{
		perror("setrlimit");
		return 0;
	}*/
	printf("soft limit : %lu\n",var.rlim_cur);
	printf("hard limit : %lu\n",var.rlim_max);
      
	while(1);

	return 0;
}
