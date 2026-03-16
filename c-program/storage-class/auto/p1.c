# include <stdio.h>
static int x = 10;  // error
                    // by doing this we limiting the scope of global variable
void main()
{
	printf("x=%d\n",x);
}
