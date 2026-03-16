# include <stdio.h>
int main()
{
	unsigned long int x=100,y=200;

	printf("x=%lu at %u \n",x,&x);
	printf("y=%lu at %u \n",y,&y);

	y=&x;
	printf("y=%lu at %u \n",y,&y);

	return 0;
}
