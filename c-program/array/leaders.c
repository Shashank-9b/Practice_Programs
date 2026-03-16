// printing leaders of an array...
// i/p : arr[] = {16,17,4,3,5,2}
// o/p : 17, 5, 2

# include <stdio.h>

void leaders(int *arr, int size)
{
	for(int i=0; i<size; i++)
	{
		int flag=0;
		for(int j=i+1; j<size; j++)
		{
			if(arr[i] < arr[j])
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

	if(size <= 0)
		printf("invalid size...\n");
	else
	{
		for(int i=0; i<size; i++)
			scanf("%d",&arr[i]);
		leaders(arr,size);
	}

	return 0;
}
