# include <stdio.h>
int main()
{
	float var;
	int temp,bit;

	printf("Enter Real Data : ");
	scanf("%f",&var);
	temp = *(int*)&var;

	printf("Binary equvivalent of %f is :\n",var);
	for(bit =31; bit>=0; bit--)
	{
		printf("%d",(temp>>bit)&1);
		if(bit%8==0)
			printf(" ");
	}

	printf("\n");


	return 0;
}
