// checking whether the given number is in descending order or not...!

# include <stdio.h>
int main()
{
        int num,digit;
        int temp = 0;
        int prev = 0;
        printf("Enter Number : ");
        scanf("%d",&num);
        temp = num;

        while(num > 0)
        {
                digit = num%10;

                if(digit < prev)
                        break;

                prev = digit;

                num = num/10;
        }
        if(num == 0)
                printf("The Number %d is in descending order...\n",temp);
        else
                printf("The Number %d is not in descending order...\n",temp);

        return 0;
}
