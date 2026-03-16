# include <stdio.h>

int main()
{
	int num;
	printf("Enter Number : ");
	scanf("%d",&num);

	printf("Before Swap : ");
	for(int bit=7; bit>=0; bit--)
		printf("%d",((num>>bit)&1));
	printf("\n");

	int snum = ((num & 0x0F)<<4) | ((num & 0xF0)>>4);

	printf("After Swap : ");
	for(int bit=7; bit>=0; bit--)
		printf("%d",((snum>>bit)&1));
	printf("\n");

	printf("%x %x\n",num,snum);

	return 0;
}
