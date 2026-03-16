// taking two numbers from user and and printing them as each others square

# include <stdio.h>
int main()
{
	int num1,num2,res=1;
	printf("Enter 1st Number : ");
	scanf("%d",&num1);
	printf("Enter 2nd Number : ");
	scanf("%d",&num2);

	while(num2 > 0)
	{
		res = res*num1;
		
		num2--;
	}

	printf("ans : %d \n",res);


	return 0;
}
