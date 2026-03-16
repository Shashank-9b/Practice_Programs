// printing the all prime numbers from an array in given range...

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

	for(int i=0; i<size; i++)
	    arr[i] = rand() % (max-min) + min;

        printf("array elements are : ");
	for(int i=0; i<size; i++)
	    printf("%d ",arr[i]);
	printf("\n");

	printf("---------------------------------------------\n");
	for(int i=0; i<size; i++)
	{
		count=0;
		for(int j=2; j<=(arr[i]/2); j++)
		{
			if(arr[i]%j == 0)
				count++;
		}
		if(count==0)
		{
			printf("prime number %d is at index %d\n",arr[i],i);
			flag++;
		}
	}
	printf("---------------------------------------------\nTotal prime number count is %d\n",flag);

	return 0;
}
