// printing only even digit addition from the given number...

# include <stdio.h>
int main()
{
        int num;
        int digit = 0;
        int sum = 0;
        printf("Enter Number : ");
        scanf("%d",&num);

        while(num > 0)
        {
                digit = num%10;
                if(digit % 2 == 0)
                        sum = sum + digit;
                      
                num = num/10;
        }

        printf("Addition of even number is : %d \n",sum);

        return 0;
}
