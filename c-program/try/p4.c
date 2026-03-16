# include <stdio.h>

int main()
{
	int arr[] = {1,0,2,0,3,0,4,0,5,0};
	int n = sizeof(arr) / sizeof(arr[0]);
	int index = 0;
 
	printf("Array Size is : %d\n",n);
	printf("Array Elements Are : ");
	for(int i=0; i<n; i++)
		printf("%d ",arr[i]);
	printf("\n");

	printf("Array after All Zeros are Moved : ");
	for(int i=0; i<n; i++)
	{
		if (arr[i] != 0)
			arr[index++] = arr[i];
	}	
	while (index < n)
		arr[index++] = 0;
	
	for(int i=0; i<n; i++)
		printf("%d ",arr[i]);
	printf("\n");

	return 0;
}
