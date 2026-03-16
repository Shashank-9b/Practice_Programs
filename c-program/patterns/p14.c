/*
         4 4 4 4
	 4 3 3 3
	 4 3 2 2
         4 3 2 1
*/

# include <stdio.h>
void main()
{
	int row;
	printf("Enter Number of Rows : ");
	scanf("%d",&row);
	int a=row;

	for(int i=row; i>=1; i--){
		for(int j=row; j>=1; j--){
			if(j<i)
				printf("%d",i);
			else
				printf("%d",j);
		}
		printf("\n");
	}

}
