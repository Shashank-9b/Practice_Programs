/*
     * * * *
       * * * 
         * *
           *
         * *
       * * * 
     * * * *
*/

#include <stdio.h>

int main() {
    int num;
    printf("Enter Number of Stars You Want in Pattern: ");
    scanf("%d", &num);

    for (int i = 0; i < 2 * num - 1; i++) {
        int a = i < num ? i : 2 * num - 2 - i; 

        for (int j = 0; j < a; j++) {
            printf("  ");
        }
        
        for (int j = 0; j < num - a; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}


/*# include <stdio.h>
int main()
{
	int num,a;
	printf("Enter Number of Star You Want in Pattern : ");
	scanf("%d",&num);

	for(int i=-num+1; i<num; i++){
		if(i<0)
			a=-i;
	        else
			a=i;

		for(int j=0; j<a; j++){
			printf("  ");
		}

		for(int k=0; k<num-1; k++){
		        printf("* ");
		}
		printf("\n");
        }

	return 0;
}*/

/*void main()
{
        int i,j;
        for(int i=4;i>=1;i--){
                for(int j=4;j>=1;j--){
			if(j>i)
				printf(" ");
                        else
                                printf("*");
                }
                printf("\n");
        }

        for(i=3;i>=1;i--){
                for(j=1;j<=4;j++){
			if(j<i)
				printf(" ");
                        else
                                printf("*");
                }
                printf("\n");
        }
}*/
