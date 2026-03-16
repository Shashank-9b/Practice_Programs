/*
     ABCD
     ABC
     AB
     A
     AB
     ABC
     ABCD
*/

# include <stdio.h>
void main()
{ 
	int row =4;
        int ext = row/2+1;

        for(int i=4; ; ){
                char ch = 'A';
                for(int j=1; j<=i; j++){
                        printf("%c ",ch);
			ch++;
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

