// printing the highest digit from the given number...

# include <stdio.h>
int main()
{
        int num;
	int temp = 0;
        int digit;
        int high = 0;

        printf("Enter Number : ");
        scanf("%d",&num);

        temp = num;

        while(num > 0)
        {
                digit = num%10;
	        
                if(digit > high)
		    high = digit;	
		num = num/10;
        }

        printf("Highest digit in number %d is %d \n",temp,high);

        return 0;
}
