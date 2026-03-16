# include <stdio.h>
int main()
{
	int arr[5];
        
	printf("Enter any 5 array elements : \n");
	for(int i=0; i<5; i++)
		scanf("%d",&arr[i]);
	
	printf("array elements are : \n");
	for(int i=0; i<5; i++)
		printf("%d ",arr[i]);
	printf("\n");
	
	printf("printing array in reverse order : \n");
	for(int i=4; i>=0; i--)
		printf("%d ",arr[i]);
	printf("\n");

	return 0;
}
