# include <stdio.h>

void left_shift(int *p, int key, int size)
{
	while(key)	
	{
		for(int i=0; i<size-1; i++)
			p[i] = p[i+1];

		p[size-1] = 0;
		key--;
	}
}

int main()
{
	int arr[] = {1,2,3,4,5};
	int size = sizeof(arr)/sizeof(arr[0]);

	int key;
	printf("Enter How Many Position You Want to Shift : \n");
	scanf("%d",&key);

	printf("Array Elements : ");
	for(int i=0; i<size; i++)
		printf("%d ",arr[i]);
	printf("\n");

	left_shift(arr,key,size);

	printf("Array Elements : ");
	for(int i=0; i<size; i++)
		printf("%d ",arr[i]);
	printf("\n");

	return 0;
}
