# include <stdio.h>
int main ()
{
	int a;
	printf("Enter Number : \n");
	scanf("%d",&a);

	(a%2==0) ? printf("%d is divisible by 2\n",a) : printf("%d is not divisible by 2\n",a);

	return 0;
}
