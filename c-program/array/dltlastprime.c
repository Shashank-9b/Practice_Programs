// diliting last digit of an element in an arrray which is prime...
// i/p : arr[] = {347, 126, 23, 3456, 512}
// o/p : {34, 126, 2, 3456, 512}

# include <stdio.h>

int chkprime(int num)
{
	//int flag=0;
	for(int i=2; i<=num/2; i++)
	{
		if(num%i==0)
		{
			//flag=1;
			return 0;
		}
	}
	//if(flag==0)
		return 1;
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
		
		res=chkprime(digit);
		
		if(res==1)
			arr[i]=arr[i]/10;
		//else
		//	arr[i];
	}
	printf("updated array is : ");
	for(int i=0; i<size; i++)
		printf("%d ",arr[i]);
	printf("\n");

	return 0;
}
