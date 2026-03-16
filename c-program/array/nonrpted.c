// printing non repeated elements from an array...
// i/p : arr[] = {1,2,3,4,5,4,3}
// o/p : 1 2 5

# include <stdio.h>

void nonrepeated(int *arr, int size)
{
	printf("non repeated elements are : ");
	int flag;
	for(int i=0; i<size; i++)
	{
		flag=0;
		for(int j=0; j<size; j++)
		{
			if(i!=j && arr[i]==arr[j])
			{
				flag=1;
				break;
			}	
		}
		if(flag==0)
			printf("%d ",arr[i]);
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

	nonrepeated(arr,size);

	return 0;
}
