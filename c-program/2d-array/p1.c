# include <stdio.h>
int main()
{
	int arr[3][4] = { {11,22,33},{44,55},{66,77} };
	int rows,cols;
	int i,j;

	rows = sizeof(arr)/sizeof(*arr); // sizeof 2d/ sizeof 1d
	cols = sizeof(*arr)/sizeof(**arr); // sizeof 1d/ sizeof 1d first element

	printf("arr 2d size: %d\n",sizeof(arr));
	printf("*arr 1d size: %d\n",sizeof(*arr));
	printf("**arr 1st element : %d\n",sizeof(**arr));

	for(i=0; i<rows; i++)
	{
		for(j=0; j<cols; j++)
		{
			printf("%3d",arr[i][j]); // 3d used for alighnment purpose
		}
		printf("\n");
	}

	return 0;
}
