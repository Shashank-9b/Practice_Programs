# include <stdio.h>
int main()
{
	typedef int i;
	//int i; // error
	i a = 0;
	i b = 5;
	printf("a=%d\n",a);
	printf("b=%d\n",b);

	return 0;
}
