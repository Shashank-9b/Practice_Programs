// printing only even digit from the given number...

# include <stdio.h>
int main()
{
        int num;
        int digit = 0;
        printf("Enter Number : ");
        scanf("%d",&num);

        while(num > 0)
        {
                digit = num%10;
                if(digit % 2 == 0)
                        printf("%d \n",digit);
                num = num/10;
        }

        return 0;
}
