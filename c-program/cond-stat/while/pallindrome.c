// checking whether the given number is pellindrome or not...!

# include <stdio.h>
int main()
{
	int num,res;
	printf("Enter Number : ");
	scanf("%d",&num);
	int revnum = 0;
	int num2 = num;
 
        while(num > 0)
	{
		res = num %10;
		revnum = revnum*10 + res;
		num = num/10;
	}	

	if(num2 == revnum)
		printf("%d is a Pallindrome \n",num2);
	else
		printf("%d is Not a Pallindrome \n",num2);

	return 0;
}
