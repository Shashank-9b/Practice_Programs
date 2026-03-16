// printing non repeated elements from an array...
// i/p : arr[] = {1,2,3,4,5,4,3}
// o/p : 3 4

# include <stdio.h>

void repeated(int *arr, int size)
{
	printf("repeated elements are : ");
	for(int i=0; i<size; i++)
	{
		for(int j=i+1; j<size; j++)
		{
			if(arr[i] == arr[j])
				printf("%d ",arr[j]);
		}
	}
	printf("\n");
}

int main()
{
	int size;
	printf("enter size of an array : ");
	scanf("%d",&size);

	int arr[size];
	for(int i=0; i<size; i++)
		scanf("%d",&arr[i]);

	repeated(arr,size);

	return 0;
}
