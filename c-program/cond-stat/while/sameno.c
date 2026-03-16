// checking whether all digits are same/not in the given number...

# include <stdio.h>
int main()
{
        int num,rem,num2;
	int count;
        printf("Enter Number : ");
        scanf("%d",&num);
        
	num2 = num%10;

        while(num > 0)
	{   
		rem = num%10;
		if(num2==rem)
			count = rem;
		else
			count = 0;

	        num = num/10;	
	}
	if(num2 == count)
		printf("All numbers are same \n");
	else
		printf("All numbers are not same \n");

        return 0;
}
