// diliting last digit of an element in an arrray which is perfect number...
// i/p : arr[] = {347, 126, 23, 3456, 512}
// o/p : {347, 12, 23, 345, 512}

# include <stdio.h>

int chkperfect(int num)
{
	int res=0;
	for(int i=1; i<num; i++)
	{
		if(num%i==0)
		{
			res=res+i;
		}
	}
	return res;
}

int main()
{
	int size,res,digit;
	printf("enter size of an array : ");
	scanf("%d",&size);
	int arr[size];

	for(int i=0; i<size; i++)
		scanf("%d",&arr[i]);

	printf("array elements are : ");
	for(int i=0; i<size; i++)
		printf("%d ",arr[i]);
	printf("\n");

	for(int i=0; i<size; i++)
	{
		digit=arr[i]%10;
		
		res=chkperfect(digit);
		
		if(res==digit)
			arr[i]=arr[i]/10;
	}
	printf("updated array is : ");
	for(int i=0; i<size; i++)
		printf("%d ",arr[i]);
	printf("\n");

	return 0;
}
