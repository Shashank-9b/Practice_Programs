// checking the whether the given number is armstrong number or not...!

# include <stdio.h>
int main()
{
	int num,digit,count=0,temp=0,temp2=0;
	int res = 1;
	int sum = 0;
	printf("Enter Number : ");
	scanf("%d",&num);
	temp = num;
	temp2 = num;

	while(num > 0)
	{
		digit = num % 10;
		count++;
		num = num/10;
	}
        printf("count %d\n",count);
        int cnt = count;
	while(temp > 0)
	{
		digit = temp % 10;
		count = cnt;
                res = 1;
		while(count > 0)
		{
			res = res*digit;
			count--;
		}
		sum = sum + res;
		temp=temp/10;
	}
	printf("sum %d\n",sum);

        if(temp2 == sum)
		printf("The Number %d is an Armstrong Number\n",temp2);
        else
		printf("The Number %d is not an Armstrong Number\n",temp2);

	return 0;
}
