// printing the highest and second highest digit from the given number...!

# include<stdio.h>
int main()
{
	int num,digit;
	int high = 0;
	int temp = 0;
	int secndhigh = 0;
	printf("Enter Number : ");
	scanf("%d",&num);
        temp = num;

	/*while(num > 0)
	{
		digit = num%10; 

		if(digit > high)
			high = digit;

		num = num/10;
	}
	printf("Highest digit is : %d \n",high);

	while(temp > 0)
	{
		digit = temp%10;
	
		if(digit > secndhigh && digit != high)
			secndhigh = digit;

		temp = temp/10;
	}
	printf("Second Highest is : %d \n",secndhigh);*/

	while(num > 0)
	{
		digit = num%10;

		if(digit > high)
		{
			secndhigh = high;
			high = digit;
		}
		else if(digit != high && digit > secndhigh)
		{
			secndhigh = digit;
		}
		num = num/10;
	}
	printf("Highest Digit in %d is %d \n",temp,high);
	printf("Second Highest Digit in %d is %d \n",temp,secndhigh);

	return 0;
}
