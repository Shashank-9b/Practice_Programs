# include <stdio.h>

int main()
{
	int arr[] = {1,1,2,3,3,4,5,5,6,7};
	int n = sizeof(arr)/sizeof(arr[0]);
	
	printf("Array is : ");
	for(int i=0; i<n; i++)
		printf("%d ",arr[i]);
	printf("\n");

	printf("Repeated Array After : ");
	for(int i=0; i<n; i++)
	{
		int flag=0;
		for(int j=0; j<i; j++)
		{
			if(arr[i]==arr[j])
			{
				flag=1;
				break;
			}
		}
		if(flag==1)
			continue;
		
		int cnt=0;
		for(int k=0; k<n; k++)
		{
			if(arr[i]==arr[k])
				cnt++;
		}
		if(cnt>1)
			printf("%d ",arr[i]);
	}
	printf("\n");

	return 0;
}
