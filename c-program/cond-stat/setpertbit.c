# include <stdio.h>
int main()
{
	int data;
	printf("enter data : ");
	scanf("%d",&data);

	for(int bit=31; bit>=0; bit--)
	{
		printf("%d",(data >> bit)&1);
	}
	printf("\n");

	int pos;
	printf("enter position : ");
	scanf("%d",&pos);
	data = data | (1 << pos);
	for(int bit=31; bit>=0; bit--)
	{
		printf("%d",(data >> bit)&1);
	}
	printf("\n");
	printf("updated data : %d\n",data);

	int pos2;
	printf("check position : ");
	scanf("%d",&pos2);
	if((data >> pos2) &1)
		printf("set\n");
	else
		printf("clr bit\n");

	return 0;
}
