# include <stdio.h>

int main()
{
	int x = 10,y = 0;
	int i = 10, j = 0;
	printf("x = %d  y = %d \n",x,y);   // 10 0
	printf("i = %d  j = %d \n",i,j);   // 10 0

	y = ++x;
	j = i++;
	printf("x = %d  y = %d \n",x,y);   // 11 11
	printf("i = %d  j = %d \n",i,j);   // 11 10

	return 0;

}
