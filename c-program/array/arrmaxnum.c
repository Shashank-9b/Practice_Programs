# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int main()
{
	int size;
	printf("enter size of an array : ");
	scanf("%d",&size);

	int arr[size];

	srand(getpid ());

	for(int i=0; i<size; i++)
	    arr[i] = rand() % 100;

	int large = arr[0];
	int idx;

        printf("array elements are : ");
	for(int i=0; i<size; i++)
	    printf("%d ",arr[i]);
	printf("\n");

	for(int i=0; i<size; i++)
	{
	    if(arr[i] > large)
	    {
	       large=arr[i];
	       idx=i;
	    }
	}
	printf("highest element is %d at index %d\n",large,idx);

	return 0;
}
