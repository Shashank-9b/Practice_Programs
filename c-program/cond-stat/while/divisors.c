// printing multiple divisors of given numbers

# include <stdio.h>
int main()
{
        int start;
        int count = 1;

        printf("Enter Number : ");
        scanf("%d",&start);

        while(count <= start)
        {
                if(start % count == 0)
		{
			printf("%d is divisible by %d \n",start,count);
		}
		count++;
        }

        return 0;
}
