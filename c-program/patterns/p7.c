/*
      a
      a b 
      a b c
      a b c d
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
                char ch1=ch;
                for(int j=1; j<=i;j++){
                        printf("%c ",ch1);
                ch1++;
                }
                printf("\n");
        }
}
