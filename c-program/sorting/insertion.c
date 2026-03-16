// insertion sort...
// swapping an elements until it becomes smallest one...
// i/p : arr[] = {2,3,5,1,4}
// o/p : arr[] = {1,2,3,4,5}

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

void insertionsort_desc(int *arr, int size)
{
        for(int i=1; i<size; i++)
        {
                int temp = arr[i];
                int j=i-1;
                while(j>=0 && arr[j]<temp)
                {
                        arr[j+1] = arr[j];
                        j--;
                }
                arr[j+1] = temp;
        }
}

void insertionsort_asc(int *arr, int size)
{
	for(int i=1; i<size; i++)
	{
		int temp = arr[i];
		int j=i-1;
		while(j>=0 && arr[j]>temp)
		{
			arr[j+1] = arr[j];
			j--;
		}
		arr[j+1] = temp;
	}
}

void randele(int *arr, int min, int max, int size)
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

void printarr(int *arr, int size)
{
	for(int i=0; i<size; i++)
		printf("%d ",arr[i]);
	printf("\n");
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
	randele(arr,min,max,size);
	printf("random elements are : ");
	printarr(arr,size);
	printf("-----------------------------------------------\n");

	insertionsort_asc(arr,size);
	printf("Ascending order sorting : ");
	printarr(arr,size);

	insertionsort_desc(arr,size);
	printf("Descending order sorting : ");
	printarr(arr,size);
	printf("-----------------------------------------------\n");

	return 0;
}
