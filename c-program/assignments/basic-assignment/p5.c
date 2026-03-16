# include <stdio.h>

int main()
{
	unsigned int v = 0;
	printf("v = %u \n",v);  // 0

	v = v - 1;
	printf("v = %u \n",v);  // 4294967295 

	return 0;
}
