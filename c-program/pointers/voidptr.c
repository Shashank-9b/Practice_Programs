# include <stdio.h>
int main()
{
	unsigned int v1=0x12345678,v2=0;
	char *ptr=&v1;

	v2=*ptr;
	printf("v1=%x v2=%x\n",v1,v2);

	v2=*(short int*)ptr;
	printf("v1=%x v2=%x\n",v1,v2);

	v2=*(int*)ptr;
	printf("v1=%x v2=%x\n",v1,v2);

	return 0;
}
