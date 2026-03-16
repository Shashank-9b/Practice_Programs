/*
      a
      b b 
      c c c
      d d d d
*/

# include <stdio.h>
void main()
{
	int row;
	printf("Enter Rows : ");
	scanf("%d",&row);
	char ch;
	printf("Enter Character : ");
	scanf(" %c",&ch);

	for(int i=1; i<=row; i++){
		for(int j=1; j<=i;j++){
			printf("%c ",ch);
		}
		ch++;
		printf("\n");
	}
}
