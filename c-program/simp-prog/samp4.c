# include <stdio.h>
# include <stdlib.h>

void bun(void);
void fun(void);

void mun (void)
{
	printf("from mun....\n");
	fun();
        bun();
	exit(0);
}

void fun (void)
{
	printf("from main....\n");
}
void bun (void)
{
	printf("from bun....\n");
}
