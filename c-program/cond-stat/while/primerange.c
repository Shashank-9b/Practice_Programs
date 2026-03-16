// printing prime numbers within the range...

# include <stdio.h>
int main()
{
	int start,end,flag;
	printf("Enter Starting Number : ");
	scanf("%d",&start);
	printf("Enter Ending Number : ");
	scanf("%d",&end);

	for(int i=start; i<=end; i++)
	{
                flag = 0;
		for(int j=2; j<=i/2; j++){
			if(i%j==0)
                            flag++;                           
		}
                if(flag==0)
                     printf("%d ",i);
	}
        
        printf("\n");

	return 0;
}
