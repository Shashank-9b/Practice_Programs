# include <stdio.h>
# include "p3b.c"

volatile const int var=10;
//void f1(void);

int main()
{
	printf("in main...\n");

	int *ptr;
	ptr=&var;

	printf("in main var=%d\n",var);
//	f1();
	++*ptr;
	printf("after f1 in main var=%d\n",var);

	return 0;
}
