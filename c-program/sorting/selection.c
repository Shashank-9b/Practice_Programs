// selection sort...
// sorting an array in ascending or descending order...
// i/p : arr[] = {1,5,4,3,2}
// o/p : arr[] = {1,2,3,4,5} and arr[] = {5,4,3,2,1}
// swapping the smallest element with higher element to get appropriate result...

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

void selectionsortasc(int *arr, int size)
{
	for(int i=0; i<size-1; i++)
	{
		int min = i;
		for(int j=i+1; j<size; j++)
		{
			if(arr[min] > arr[j])
				min = j;
		}
		int temp = arr[i];
		arr[i] = arr[min];
		arr[min] = temp;
	}
}

void selectionsortdesc(int *arr, int size)
{
        for(int i=0; i<size-1; i++)
        {
                int min = i;
                for(int j=i+1; j<size; j++)
                {
                        if(arr[min] < arr[j])
                                min = j;
                }
                int temp = arr[i];
                arr[i] = arr[min];
                arr[min] = temp;
        }
}

void printarr(int *arr, int size)
{
	for(int i=0; i<size; i++)
		printf("%d ",arr[i]);
	printf("\n");
}

void randnum(int *arr, int size, int min, int max)
{
	int flag;
	srand(getpid());
	
	for(int i=0; i<size; )
        {
                flag=0;
                int num = rand() % (max-min) + min;

                for(int j=0; j<size; j++)
                {
                        if(num == arr[j])
                        {
                                flag=1;
                                break;
                        }
                }
                if(flag==0)
                {
                        arr[i]=num;
                        i++;
                }
        }
}

int main()
{
	int size;
	printf("enter size of an array : ");
	scanf("%d",&size);

	int min,max;
	printf("enter starting range of an array : ");
	scanf("%d",&min);
	printf("enter ending range of an array : ");
	scanf("%d",&max);

	int arr[size];
	printf("----------------------------------------------------\n");
	printf("random array elements are : ");
	randnum(arr,size,min,max);
	printarr(arr,size);
	printf("----------------------------------------------------\n");

	selectionsortasc(arr,size);
	printf("Ascending order sorting : ");
	printarr(arr,size);

	selectionsortdesc(arr,size);
	printf("Descending order sorting : ");
	printarr(arr,size);
	printf("----------------------------------------------------\n");

	return 0;
}
