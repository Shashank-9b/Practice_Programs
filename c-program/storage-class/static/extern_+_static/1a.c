# include <stdio.h>
void f1();
void f2();

int x=10;
//static int y=100; // undefined reference to y
int y=100;

int main()
{
	printf("Initially x=%d y=%d\n",x,y);
	f1();
	f2();
	printf("finally x=%d y=%d\n",x,y);

	return 0;
}

void f1(void)
{
	++x;
	++y;
}
