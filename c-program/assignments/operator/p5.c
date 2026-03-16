#include <stdio.h>

int main()
{
	int a = 20,b = 021,c = 0x22;
	int d = a + b + c;
	printf("d = %d ... %o ... %x ... \n",d);

	int x = 772;
	printf("x = %o \n",x);

	return 0;
}
