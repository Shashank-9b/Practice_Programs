# include <stdio.h>
void disp();
int y=1;

int main()
{
	disp();
	disp();

	y+=10;
	printf("y=%d\n",y);
     
	return 0;
}

void disp()
{
	static int x;
	x+=10;
	printf("x = %d\n",x);
}
