// printing the maximum sum from a contiguous subarray...
// i/p : arr[] = {2, 1, 5, 1, 3, 2}  k=3
// o/p : max sum = {5, 1, 3}

# include <stdio.h>

void maxsubarray(int *arr, int sub, int size)
{
	int max=0;
	if(sub > size)
	{
		printf("subarray size can't be greater than array size\n");
		return ;
	}

	for(int i=0; i<size-sub; i++)
	{
		int currentsum=0;

		for(int j=i; j<i+sub; j++)
		{
			currentsum = currentsum + arr[j];
		}
		if(currentsum > max)
			max=currentsum;
	}
	printf("max sum of subarray of size %d is: %d\n",sub,max);
}

int main()
{
	int size,sub;
	printf("enter size of an array : ");
	scanf("%d",&size);
	printf("enter size of subarray : ");
	scanf("%d",&sub);

	int arr[size];
	printf("enter array elements : ");
	for(int i=0; i<size; i++)
		scanf("%d",&arr[i]);

	maxsubarray(arr,sub,size);

	return 0;
}
