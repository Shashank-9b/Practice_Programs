// locating no of 1's pair  in an interger and their count

# include <stdio.h>
void countpair(int var)
{
	int bit = 31;
	printf("The Number is : %d \n",var);
        int count = 0;
	int flag = 0;
	int pos = bit;

  TEST : if(bit >= 0)
	 {
		 printf("%d",(var >> bit)&1);
		 if(bit % 8==0)
			 printf(" "); 

		 bit--;
                 goto TEST;
	 }
        
	 bit = 31;
	 while(bit >= 0)
	 {
		 if( ((var>>bit)&1) && ((var>>bit-1)&1) )
		 {
			 count++;
			 bit--;
		 }

		 bit--;
	 }

	printf("\n");
	printf("The 1's pair are : %d \n",count);
}

int main()
{
	int data;
	printf("Enter Number : ");
	scanf("%d",&data);
        
	countpair(data);

	return 0;

}
