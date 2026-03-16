# include <stdio.h>
int x=10;

//int y=x; // error

int main()
{
        //static int y=x; // error 	
	
	int y=x; // valid
	printf("x=%d y=%d\n",x,y);

	return 0;
}
