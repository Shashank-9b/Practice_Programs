/*
 
     * * * * *
     * * * * *
     * * * * *
     * * * * *

*/
# include <stdio.h>
int main()
{
	int rows;
	printf("Enter Rows : ");
	scanf("%d",&rows);
	int cnt=1;

	for(int i=1; i<=rows; i++)
	{
		printf("* ");
		if(cnt<=i)
		{
			
			cnt++;
		}
		//cnt==0;
		printf("\n");
	}

	return 0;
}
