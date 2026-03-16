// moving zeros to the end of an array while maintaing the order...
// i/p: arr[]={1,2,0,3,0,4}
// o/p: arr[]={1,2,3,4,0,0}

# include <stdio.h>
void movezero(int *arr, int size)
{
	for(int i=0; i<size; i++)
	{
		for(int j=0; j<size-1; j++)
		{
			if(arr[j]==0)
			{
				arr[j]=arr[j+1];
				arr[j+1]=0;
			}
		}
	}
}

void printarr(int *arr, int size)
{
	printf("array elements are: ");
	for(int i=0; i<size; i++)
		printf("%d ",arr[i]);
	printf("\n");
}

int main()
{
	int size;
	printf("enter size of an array : ");
	scanf("%d",&size);

	int arr[size];
	printf("enter array elements : \n");
	for(int i=0; i<size; i++)
		scanf("%d",&arr[i]);
	
	movezero(arr,size);
	printarr(arr,size);

	return 0;
}
