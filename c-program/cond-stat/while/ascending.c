// checking whether the given number is in ascending order or not...!

# include <stdio.h>
int main()
{
	int num,digit;
	int temp = 0;
	int prev = 9;
	printf("Enter Number : ");
	scanf("%d",&num);
        temp = num;

	while(num > 0)
	{
		digit = num%10;

		if(digit > prev)
			break;

		prev = digit;
	        
		num = num/10;
	}
	if(num == 0)
		printf("The Number %d is in an ascending order...\n",temp);
	else
		printf("The Number %d is not in ascending order...\n",temp);

	return 0;
}
