/*
     * * * * 
     * * *
     * *
     *
     * * 
     * * *
     * * * *
*/

# include <stdio.h>
void main()
{
	int row = 4;
//	printf("Enter Rows : ");
//	scanf("%d",&row);
	int ext = row/2+1;

	for(int i=4; ; ){
		for(int j=1; j<=i; j++){
			printf("* ");
		}
		printf("\n");

		if(ext>=1){
			i--;
			ext--;
		}
		else{
			i++;
		}
		if(i>4)
			break;

	}
}
