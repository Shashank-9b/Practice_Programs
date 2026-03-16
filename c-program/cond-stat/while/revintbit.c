// printing reverse integer of the number using bitwise...
// eg. 56=16 -> binary reversed number...

# include <stdio.h>
int main()
{
	int num,digit;
	printf("number : ");
	scanf("%d",&num);

	for(int bit=31; bit>=0; bit--)
	{
		printf("%d",(num>>bit)&1);
		if(bit % 8 == 0)
			printf(" ");
	}
	printf("\n");

	return 0;
}
