// product of n numbers taking start and end from user


# include <stdio.h>
int main()
{
        int start,end;
        int count = 1;
        printf("Enter Start Number : ");
        scanf("%d",&start);
        printf("Enter End Number : ");
        scanf("%d",&end);

        while(start <= end)
        {
                count = count * start;
                start++;
        }
        printf("Product is : %d \n",count);


        return 0;
}
