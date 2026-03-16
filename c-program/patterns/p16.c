/*
                *           *
		* *       * *
		* * *   * * * 
		* * * * * * * 
		* * *   * * *
		* *       * *
		*           *
*/

# include <stdio.h>
int main()
{
	int row,a;
	printf("Enter Number of Rows : ");
	scanf("%d",&row);

	for(int i=-row; i<=row; i++){
		if(i<0)
			a=-i;
		else
			a=i;
		for(int j=1;j<=a-i;j++){
			printf("* ");
		}

		printf("\n");
	} 
		
}
