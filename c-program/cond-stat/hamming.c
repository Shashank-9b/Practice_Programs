// printing the hamming distance between two numbers

# include <stdio.h>
int main()
{
        int ch1,ch2;
        int bit1 = sizeof(int)*8;
        int bit2 = sizeof(int)*8;
        int bit3 = sizeof(int)*8;
        printf("Enter Number-1 : ");
        scanf("%d",&ch1);
	printf("Enter Number-2 : ");
	scanf("%d",&ch2);

        int count = 0;

TESTBIT1 : printf("%d",(ch1 >> bit1)&1);
          --bit1;
          if(bit1 > 0)
                  goto TESTBIT1;
	  printf("\n");

TESTBIT2 : printf("%d",(ch2 >> bit2)&1);
	  --bit2;
	  if(bit2 > 0)
	          goto TESTBIT2;
          printf("\n");

	  int c = ch1 ^ ch2;	  
TESTBIT3 : printf("%d",(c >> bit3)&1);
	  --bit3; 
	  if(bit3 > 0)
	  {
		  if((c >> bit3)&1 == 1)
			  count++;
		  
		  goto TESTBIT3;
	  }
	  printf("\n");
		  
          printf("Hamming Distance is %d \n",count);

        return 0;
}
