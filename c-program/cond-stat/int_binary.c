// printing the binary of an integer 

# include <stdio.h>
int main()
{
        int ch;
        int bit = sizeof(int)*8;
        printf("Enter Number : ");
        scanf("%d",&ch);

	int count = 0;

TESTBIT : printf("%d",(ch >> bit)&1);          
	
          --bit;

          if(bit > 0){
		  if(((ch >> bit)&1==1))
		  {
			  count++;
		  }
                  goto TESTBIT;
	  }

          printf("\n");
	  printf("count %d \n",count);

        return 0;
}
