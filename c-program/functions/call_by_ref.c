# include <stdio.h>
int callbyref(int *x,int *y)
{	
	printf("In call by reference before changes ");
	printf("x=%d y=%d\n",*x,*y);
	*x=30;
	*y=40;
	printf("In call by reference after changes ");
	printf("x=%d y=%d\n",*x,*y);
}

int main()
{
	int x=10,y=20;
	printf("In main ");
	printf("x=%d y=%d\n",x,y);

	callbyref(&x,&y);
	printf("In main after call by reference ");
	printf("x=%d y=%d\n",x,y);

	return 0;
}
