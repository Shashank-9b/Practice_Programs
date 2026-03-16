// bubble sort...
// sorting an array in either ascending or descending order...
// i/p : arr[] = {2,4,1,5,2}
// o/p : arr[] = {1,2,3,4,5}
// swapping the adjacent elemet to get the appropriate result...

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

void bubblesortdesc(int *arr, int size)
{
        for(int i=0; i<size-1; i++)
        {
                int flag=0;
                for(int j=0; j<size-1-i; j++)
                {
                        if(arr[j] < arr[j+1])
                        {
                                int temp = arr[j];
                                arr[j] = arr[j+1];
                                arr[j+1] = temp;
                                flag=1;
                        }
                }
                if(flag==0)
                        break;
        }
}

void bubblesortasc(int *arr, int size)
{
	for(int i=0; i<size-1; i++)
	{
		int flag=0;
		for(int j=0; j<size-1-i; j++)
		{
			if(arr[j] > arr[j+1])
			{
				int temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
				flag=1;
			}
		}
		if(flag==0)
			break;
	}
}

void printarr(int *arr, int size)
{
	for(int i=0; i<size; i++)
	{
		printf("%d ",arr[i]);
	}
	printf("\n");
}

void randnum(int *arr, int min, int max, int size)
{
	srand(getpid());
	
	for(int i=0; i<size; )
	{
		int flag=0;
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
	printf("enter statring range of an array : ");
	scanf("%d",&min);
	printf("enter ending range of an array : ");
	scanf("%d",&max);

	int arr[size];
	randnum(arr,min,max,size);
	printf("-----------------------------------------------------------------\n");
	printf("random array elements are : ");
	printarr(arr,size);
	printf("-----------------------------------------------------------------\n");

	bubblesortasc(arr,size);
	printf("Ascending order sorting : ");
	printarr(arr,size);

	bubblesortdesc(arr,size);
	printf("Descending order sorting : ");
	printarr(arr,size);
	printf("-----------------------------------------------------------------\n");

	return 0;
}
