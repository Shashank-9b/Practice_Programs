# include <stdio.h>
int main()
{
	int num,digit,res = 1;
	printf("Enter Number : ");
	scanf("%d",&num);

	if(num > 0)
	{
		while(num)
		{
			digit = num%10;
			res = res*digit;
			num = num/10;
		}
		printf("product is : %d\n",res);
	}
	else
	{
		num = num*(-1);
		while(num)
		{
			digit = num%10;
			res = res*digit;
			num = num/10;
		}
		printf("product is : %d\n",res*(-1));
	}

	return 0;
}
