// printing whether the given number is prime or not

# include <stdio.h>
int main()
{
        int start;
        int count = 0;
	int num = 1;

        printf("Enter Number : ");
        scanf("%d",&start);

        while(num <= start)
        {
                if(start % num == 0)
			count++;
		num++;
        }

	if(count == 2)
		printf("%d is a prime number \n",start);
	else
		printf("%d is a not a prime number \n",start);

        return 0;
}
