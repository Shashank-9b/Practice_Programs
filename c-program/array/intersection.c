// making intersection of an array...
// i/p : arr1[] = {1,2,3,4,5} arr2[] = {2,3,4}
// o/p : arr3[] = {2,3,4}

# include <stdio.h>

void intersection(int *arr1, int *arr2, int size)
{
	int arr3[size];
	for(int i=0; i<size; i++)
	{	
		for(int j=0; j<size; j++)
		{
			if(arr1[i] == arr2[j])
				arr3[j]=arr1[i];	
		}
		arr3[i]=0;
	}
	
	printf("intersection array elements are : ");
	for(int i=0; i<size; i++)
		printf("%d ",arr3[i]);
	printf("\n");
}

void printarr(int *arr, int size)
{
	for(int i=0; i<size; i++)
		printf("%d ",arr[i]);
	printf("\n");
}

void arrinput(int *arr, int size)
{
	for(int i=0; i<size; i++)
		scanf("%d",&arr[i]);
}

int main()
{
	int size;
	printf("enter size of an array : ");
	scanf("%d",&size);

	int arr1[size];
	printf("enter array-1 elements : ");
	arrinput(arr1,size);
	printf("array-1 elements are : ");
	printarr(arr1,size);

	int arr2[size];
	printf("enter array-2 elements : ");
	arrinput(arr2,size);
	printf("array-2 elements are : ");
	printarr(arr2,size);

	intersection(arr1,arr2,size); 


	return 0;
}
