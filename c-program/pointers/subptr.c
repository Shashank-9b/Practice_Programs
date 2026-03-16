# include <stdio.h>
int main()
{
	int x=10;
	int y=20;

	int *ptr1=&x;
	int *ptr2=&y;

	printf("*ptr1 = %d \n",*ptr1);
	printf("*ptr2 = %d \n",*ptr2);

	printf("ptr1 = %d \n",ptr1);
	printf("ptr2 = %d \n",ptr2);

	printf("*ptr1-*ptr2 = %d \n",*ptr1-*ptr2);
	printf("ptr1-ptr2 = %d \n",ptr1-ptr2);	

	return 0;
}
