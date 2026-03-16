# include <stdio.h>

void swap(int *p, int *q)
{
	*p = *p+*q;
	*q = *p-*q;
	*p = *p-*q;
}

int main()
{
	int arr[] = {5,10,15};
	int i;

	for(int i=0; i<3; i++)
		printf("%d ",arr[i]);
	printf("\n");

	int *p=&arr[0],*q=&arr[2];
	swap(p,q);
	
	for(int i=0; i<3; i++)
		printf("%d ",arr[i]);
	printf("\n");

	return 0;
}
