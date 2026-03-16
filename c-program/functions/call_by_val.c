# include <stdio.h>
int callbyval(int x,int y)
{
	printf("In call by value before changes ");
	printf("x=%d and y=%d\n",x,y);
	x=20;
	y=10;
	printf("In call by value after changes ");
	printf("x=%d and y=%d\n",x,y);
}

int main()
{
	int x=10,y=20;
	printf("In main ");
	printf("x=%d and  y=%d\n",x,y);
        
	callbyval(x,y);
	return 0;
}
