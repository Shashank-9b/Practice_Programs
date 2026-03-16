# include <stdio.h>
int main()
{
	int arr[2][3] = { {11,12,13},{21,22,23} };
	int (*p)[3]=arr; // returns pointer to 1d array of 3 integers

	printf("------------------------------------------------\n");
	printf("\n-------- 1d base address printing ways--------\n");
	printf("arr : %p\n",arr); // prints base address
	printf("*arr : %p\n",*arr); // prints base address
	printf("arr[0] : %p\n",arr[0]); // prints base address
	printf("------------------------------------------------\n");

	printf("arr[0][0] : %d\n",arr[0][0]);
	printf("arr[0][1] : %d\n",arr[0][1]);
	printf("arr[0][2] : %d\n",arr[0][2]);
	printf("arr[1][0] : %d\n",arr[1][0]);
	printf("arr[1][1] : %d\n",arr[1][1]);
	printf("arr[1][2] : %d\n",arr[1][2]);
	printf("------------------------------------------------\n");
		
	printf("\n--------- 2d base address printing ways-------\n");
	printf("arr+1 : %p\n",arr+1); // prints 2d array base address
	printf("*(arr+1) : %p\n",*(arr+1)); // prints 2d array base address
	printf("arr[1] : %p\n",arr[1]); // prints 2d array base address
	printf("------------------------------------------------\n");


	return 0;
}
