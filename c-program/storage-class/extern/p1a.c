# include <stdio.h>
void f1();
void f2();
int  g;
int main()
{
	printf("initially ... g=%d\n",g);
	f1();
	f2();
	printf("finally ..... g=%d\n",g);

	return 0;
}

void f1()
{
	++g;
}
