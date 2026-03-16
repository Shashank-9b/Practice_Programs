/*
       * * * * *
       * * * *
       * * *
       * *
       * 
*/

# include <stdio.h>
int main()
{
	int row;
	printf("Enter rows that you wanted to print : ");
	scanf("%d",&row);

	for(int i=row; i>=1; i--)
	{
		for(int j=1; j<=i; j++)
		{
			printf("* ");
		}
		printf("\n");
	}


	return 0;
}
