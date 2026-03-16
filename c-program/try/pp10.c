# include <stdio.h>
# define max 6

int main()
{
	int arr[max],leader;

	printf("Enter Array Elements : \n");
	for(int i=0; i<max; i++)
		scanf("%d",&arr[i]);

	printf("Array Elements : ");
	for(int i=0; i<max; i++)
		printf("%d ",arr[i]);
	printf("\n");

	for(int i=0; i<max; i++)
	{
		leader = 1;
		for(int j=i+1; j<max; j++)
		{
			if(arr[i]<arr[j])
			{
				leader = 0;
				break;
			}
		}
		if(leader==1)
			printf("Leaders is : %d\n",arr[i]);
	}

	return 0;
}
