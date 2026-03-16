// printing the binary of a given number and counting there set bits

# include <stdio.h>
int main()
{
        int data;
        int bit = 31;
        printf("Enter Data : ");
        scanf("%d",&data);

        int count = 0;

TESTBIT : printf("%d",(data >> bit)&1);

          --bit;
	 
          if(((data >> bit)&1)==1)
                  count++;

          if(bit >= 0)
                  goto TESTBIT;

          printf("\n");
          printf("Number of SET bits are : %d \n",count);

        return 0;
}   
