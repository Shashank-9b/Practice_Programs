# include <stdio.h>

void chk_leaders(int *p, int size)
{
	printf("Leaders are : ");
	for(int i=0; i<size; i++)
	{
		int flag=0;
		for(int j=i+1; j<size; j++)
		{
			if(p[i] <= p[j])
			{
				flag=1;
				break;
			}
		}
		if(flag==0)
		{
			printf("%d ",p[i]);
		}
	}
	printf("\n");
}

int main()
{
	int arr[] = {10,15,8,3,2,5};
	int size = sizeof(arr)/sizeof(arr[0]);

	printf("Size : %d\n",size);

	chk_leaders(arr,size);

	return 0;
}
