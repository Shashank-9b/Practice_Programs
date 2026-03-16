# include <stdio.h>

void rotate_arr(int *p, int size)
{
	int start = 0;
	int end = size-1;

	while(start < end)
	{
		int temp = p[start];
		p[start] = p[end];
		p[end] = temp;

		start++;
		end--;
	}
}

int main()
{
	int arr[] = {1,2,3,4,5,6};
	int size = sizeof(arr) / sizeof(arr[0]);

	printf("Size : %d\n",size);

	printf("Array Before Roatae : \n");
	for(int i=0; i<size; i++)
		printf("%d ",arr[i]);
	printf("\n");
	
	rotate_arr(arr,size);

	printf("Array After Roatae : \n");
	for(int i=0; i<size; i++)
		printf("%d ",arr[i]);
	printf("\n");

	return 0;
}
