// printing the lowest and second lowest digit from the given number...!

# include<stdio.h>
int main()
{
	int num,digit;
	int low = 9;      // had to assign zero while writing in two loops
	int temp = 9;
	int secndlow; // had to assign zero while writing in two loops
	printf("Enter Number : ");
	scanf("%d",&num);
        temp = num;

	while(num > 0)
	{
		digit = num%10; 

		if(digit < low)
			low = digit;

		num = num/10;
	}
	printf("Lowest digit is : %d \n",low);

	while(temp > 0)
	{
		digit = temp%10;
	
		if(digit < secndlow && digit != low)
			secndlow = digit;

		temp = temp/10;
	}
	printf("Second Lowest is : %d \n",secndlow);

	/*while(num > 0)
	{
		digit = num%10;

		if(digit < low)
		{
			secndlow = low;
			low = digit;
		}
		else if(digit < secndlow && digit != low)
		{
			secndlow = digit;
		}
		num = num/10;
	}
	printf("Lowest Digit in %d is %d \n",temp,low);
	printf("Second Lowest Digit in %d is %d \n",temp,secndlow);
        */

	return 0;
}
