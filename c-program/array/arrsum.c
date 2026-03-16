# include <stdio.h>
int main()
{
	int arr[6];
	int sum=0;

        printf("enter 6 array elsements : \n");	
	for(int i=0; i<6; i++)
		scanf("%d",&arr[i]);

        printf("array elsements are : \n");	
	for(int i=0; i<6; i++)
		printf("%d ",arr[i]);
	printf("\n");

        printf("array elsements sum : ");	
	for(int i=0; i<6; i++)
		sum = sum + arr[i];
	printf("%d\n",sum);

	return 0;
}
