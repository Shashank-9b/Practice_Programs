# include <stdio.h>

void main ()
{
	char v1;
	char v2 = 'a';

	putchar(v1);
	putchar('\n');
        putchar(v2);
	putchar('\n');

	v1 = v2 + 2;
	v2 = v1 - 32;

	putchar(v1);
	putchar('\n');
	putchar(v2);
	putchar('\n');

	puts("shanks" " bhandarkawathe");
//	puts("shank","sb");

	for (int i = 0; i <= 127; i++)
	{
		printf("char : %c ..... ASCII : %d ..... \n",i,i);
	}
}
