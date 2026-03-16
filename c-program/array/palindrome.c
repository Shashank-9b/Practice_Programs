// checking whether the array is pellindrome or not...
// i/p : arr[] = {1,2,3,4,5} --> o/p : not pallindrome
// i/p : arr[] = {1,2,3,2,1} --> o/p : pallindrome

# include <stdio.h>

void pallindrome(int *arr, int size)
{
	int end = size-1;
	int start=0;
	int flag;

	while(end > start)
	{
		if(arr[end] == arr[start])
			flag=1;
		else 
			flag=0;

		start++;
		end--;
	}

	if(flag==0)
		printf("not palindrome\n");
	else
		printf("palindrome\n");
}

int main()
{
	int size;
	printf("enter array size : ");
        scanf("%d",&size);

	int arr[size];	
        printf("enter array elements \n");
	for(int i=0; i<size; i++)
		scanf("%d",&arr[i]);

	pallindrome(arr,size);

	return 0;
}
