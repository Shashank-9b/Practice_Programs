# include <stdio.h>
int main()
{
	volatile const static int x =30;
	printf("before x : %d\n",x);
	//x=40;
	printf("after x : %d\n",x);
}
