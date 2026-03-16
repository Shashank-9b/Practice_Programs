# include <stdio.h>
int main()
{
	static int x=5;

	if(x)
	{
		--x;
		printf("   %d \n",x);
		main();
		printf("\n");
		++x;
		printf("   %d \n",x);
	}

	return 0;
}
