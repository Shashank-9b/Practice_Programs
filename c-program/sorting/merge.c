# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

# define SIZE 5
void randnum(int *, int, int);
void printarr(int *);
void partition1(int *, int, int);
void partition2(int *, int, int);
void mergearrayasc(int *, int, int, int);
void mergearraydesc(int *, int, int, int);

int main()
{
	int min,max;
	int arr[SIZE];
	int low=0,high=SIZE-1;

	printf("Enter start range : ");
	scanf("%d",&min);
	printf("Enter end range : ");
	scanf("%d",&max);

	randnum(arr,min,max);

	printf("unsorted array : ");
	printarr(arr);
		
	printf("-----------------------------------------------\n");
	partition1(arr,low,high);
	printf("Ascending sorted array : ");
	printarr(arr);
	
	partition2(arr,low,high);
	printf("Descending sorted array : ");
	printarr(arr);
	printf("-----------------------------------------------\n");
	
	return 0;
}

void randnum(int *arr,int min, int max)
{
	int flag,num;
        srand(getpid());

        for(int i=0; i<SIZE; )
        {
                flag=0;
                num = rand() % (max-min) + min;

                for(int j=0; j<SIZE; j++)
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

void printarr(int *arr)
{
	for(int i=0; i<SIZE; i++)
	{
		printf("%d ",arr[i]);
	}
	printf("\n");
}

void partition1(int *arr,int low, int high)
{
	int mid;

	if(low<high)
	{
		mid=(low+high)/2;
		
		partition1(arr,low,mid);
		partition1(arr,mid+1,high);
		mergearrayasc(arr,low,mid,high);	
	}
}

void partition2(int *arr,int low, int high)
{
	int mid;

	if(low<high)
	{
		mid=(low+high)/2;
		
		partition2(arr,low,mid);
		partition2(arr,mid+1,high);
		mergearraydesc(arr,low,mid,high);	
	}
}

void mergearrayasc(int *arr, int low, int mid, int high)
{
	int li; 	// leftmost index
	int ri;		// rightmost index
	int i=low;	// index for traversing
	static int temp[SIZE];

	li=low;
	ri=mid+1;

	while(li<=mid && ri<=high)
	{
		if(arr[li] < arr[ri])
		{
			temp[i]=arr[li];
			li++;
		}
		else
		{
			temp[i]=arr[ri];
			ri++;
		}
		i++;
	}

	if(li>mid)     // left array is completely copied so append the elements of right array
	{
		for( ; ri<=high; ri++)
		{
			temp[i]=arr[ri];
			i++;
		}
	}
	else	      // right array is competely copid we need to append the left array elements
	{
		for( ; li<=mid; li++, i++)
			temp[i]=arr[li];
	}

	for(i=low; i<=high; i++)
		arr[i]=temp[i];
}

void mergearraydesc(int *arr, int low, int mid, int high)
{
	int li; 	// leftmost index
	int ri;		// rightmost index
	int i=low;	// index for traversing
	static int temp[SIZE];

	li=low;
	ri=mid+1;

	while(li<=mid && ri<=high)
	{
		if(arr[li] > arr[ri])
		{
			temp[i]=arr[li];
			li++;
		}
		else
		{
			temp[i]=arr[ri];
			ri++;
		}
		i++;
	}

	if(li>mid)     // left array is completely copied so append the elements of right array
	{
		for( ; ri<=high; ri++)
		{
			temp[i]=arr[ri];
			i++;
		}
	}
	else	      // right array is competely copid we need to append the left array elements
	{
		for( ; li<=mid; li++, i++)
			temp[i]=arr[li];
	}

	for(i=low; i<=high; i++)
		arr[i]=temp[i];
}
