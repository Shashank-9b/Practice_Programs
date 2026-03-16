/*
      a
      A B 
      a b c
      A B C D
*/

# include <stdio.h>
void main()
{       
        int row;
        printf("Enter Rows : ");
        scanf("%d",&row);
        
        for(int i=1; i<=row; i++){
                for(int j=0; j<i;j++){
			if(i%2==0)
				printf("%c ",'A'+j);
			else
	           		printf("%c ",'a'+j);
                }
                printf("\n");
        }
}
