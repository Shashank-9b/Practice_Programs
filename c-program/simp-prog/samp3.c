#include <stdio.h>
void mun(void);

void fun (void)
{
	printf("In fun...!!!\n");
}

void main()
{
	printf("In main...!!!\n");

	fun();
	printf("Again in main after from fun...!!!\n");

	mun();
	printf("Again in main after from mun...!!!\n");
}

void mun(void)
{
	printf("In mun...!!!\n");

	fun();
	printf("Again in mun after from fun...!!!\n");
}

