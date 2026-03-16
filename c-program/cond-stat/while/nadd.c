// adding n numbers taking start and end from user


# include <stdio.h>
int main()
{
	int start,end;
	int count = 0;
	printf("Enter Start Number : ");
	scanf("%d",&start);
	printf("Enter End Number : ");
        scanf("%d",&end);
 
	while(start <= end)
	{
		count = count + start;
		start++;
	}
	printf("Addition is : %d \n",count);


	return 0;
}
