// printing the all unique numbers in the array from given range...

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int main()
{
	int size,min,max,count,flag=0;
	printf("enter size of an array : ");
	scanf("%d",&size);

	printf("enter starting range of an array : ");
	scanf("%d",&min);
	printf("enter ending range of an array : ");
	scanf("%d",&max);

	int arr[size];
	
	srand(getpid ());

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

        printf("array elements are : ");
	for(int i=0; i<size; i++)
	    printf("%d ",arr[i]);
	printf("\n");

	return 0;
}
