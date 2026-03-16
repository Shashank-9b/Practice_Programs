# include <stdio.h>
void fun();

int main()
{
	printf("in main..\n");

	void fun()
	{
		printf("in fun..\n");
		static int x=5;
		printf("%d\n",x);
		if(--x)
			main();
	}

	fun();
	//while(1);

	return 0;
}
