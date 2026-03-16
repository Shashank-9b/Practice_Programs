# include <stdio.h>
int main()
{
	int x=10,y=20;
	int *ptr1=&x;
	int *ptr2=&y;

	printf("add=%d\n",*ptr1+*ptr2); // addition address data
	printf("add=%d\n",*ptr1+30); // but addition of one ptr and interger is possible
									

	//printf("add=%d\n",ptr1+ptr2);// error:invalid operands to binary 
				       // addition of two addresses and it goes out of process
                                       // addition of two pointer is not possible
	return 0;
}
