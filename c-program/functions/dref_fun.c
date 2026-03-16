# include <stdio.h>
int main()
{
	int x=10;
	int *ptr;

	ptr = &x;

	printf("x=%d\n",x);
	printf("value of x using *ptr : %d\n",*ptr);

	*ptr=20;
	printf("modified x=%d\n",x);
	printf("modified value of x using *ptr : %d\n",*ptr);

	return 0;
}
