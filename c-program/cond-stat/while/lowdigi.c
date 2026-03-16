// printing the highest digit from the given number...

# include <stdio.h>
int main()
{
        int num;
        int temp = 0;
        int digit;
        int low;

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

        printf("Lowest digit in number %d is %d \n",temp,low);

        return 0;
}
