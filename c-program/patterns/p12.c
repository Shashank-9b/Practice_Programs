/*
     ABCDE
      ABCD
       ABC
        AB
	 A
*/

# include <stdio.h>
void main()
{
	int row = 5;
	int col = 0;
	
	for(int i=row; i>=1; i--){
		char ch = 'A';
		for(int j=1; j<=row; j++){
			if(j<=col){
				printf("  ");
			}
			else{
				printf("%c ",ch);
		         	ch++;
			}
		}
		printf("\n");
		col++;
	}
}
