# include <stdio.h>

int main()
{
	int arr[] = {1,2,3,4,4,5,1,6};

	printf("Array Elements are : ");
	for(int i=0; i<8; i++)
		printf("%d ",arr[i]);
	printf("\n");

	printf("Non Repeated are : ");
	for(int i=0; i<8; i++)
	{
		int flag=0;
		for(int j=0; j<8; j++)
		{
			if((arr[i]==arr[j]) && (i!=j))
			{
				flag=1;
				break;
			}
		}
		if(flag==0)
		{
			printf("%d ",arr[i]);
		}
	}
	printf("\n");

	return 0;
}
