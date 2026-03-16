// setting first 5 odd bits in the given number from lsb...

# include <stdio.h>
int main()
{
	int num;
	printf("Number : ");
	scanf("%d",&num);
        
	printf("before set \n");
	for(int bit=31; bit>=0; bit--)
	{
		printf("%d",(num>>bit)&1);
	}
	printf("\n");

	for(int bit=31; bit>=0; bit--)
	{
		if(bit==1)
			num |= (1<<bit);
		if(bit==3)
			num |= (1<<bit);
		if(bit==5)
			num |= (1<<bit);
		if(bit==7)
			num |= (1<<bit);
		if(bit==9)
			num |= (1<<bit);
	}
	
	printf("after set \n");
	for(int bit=31; bit>=0; bit--)
	{
		printf("%d",(num>>bit)&1);
	}
	printf("\n");
	printf("modified number : %d\n",num);

	
	return 0;
}
