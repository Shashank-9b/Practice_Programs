# include <stdio.h>

void f1(void)
{
	printf("in f1...\n");
	extern int var;
	//++var;
	printf("in f1 var=%d\n",var);
}
