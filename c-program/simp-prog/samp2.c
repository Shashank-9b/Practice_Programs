#include<stdio.h>
# define pi 3.14
int main ()
{
	int rad;
	float area;

	printf("Enter Radius : \n");
	scanf("%d",&rad);

	area = pi*rad*rad;

	printf("The Area of Circle is : %0.1f \n",area);
	return 0;
}
