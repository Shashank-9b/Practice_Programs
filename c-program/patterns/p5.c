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
	printf("Enter Rows : ");
	scanf("%d",&row);
/*
  approach-1
 
	for(int i=1;i<=row; i++){
		for(int j=row; j>=i; j--){
			printf("* ");
		}
		printf("\n");
	}
*/

// approach-2

	for(int i=row;i>=1; i--){
		for(int j=1; j<=i; j++){
			printf("* ");
		}
		printf("\n");
	}


	return 0;
}
