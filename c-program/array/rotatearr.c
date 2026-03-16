// rotating the elements of an array...
// arr[] = {1,2,3,4,5,6,7,8}  rotate=3  left/right
// output: right -> arr[] = {6,7,8,1,2,3,4,5}   left -> arr[] = {4,5,6,7,8,1,2,3}

# include <stdio.h>

void right_rotatearr(int *arr,int size,int num)
{
	while(num)
	{
		int temp=arr[size-1];
		for(int i=size; i>0; i--)
		{
			arr[i]=arr[i-1];
		}
		arr[0]=temp;
		num--;
	}
}

void left_rotatearr(int *arr,int size,int num)
{
        while(num)
        {
                int temp=arr[0];
                for(int i=0; i<size-1; i++)
                {
                        arr[i]=arr[i+1];
                }
                arr[size-1]=temp;
                num--;
        }
}

void printarr(int *arr, int size)
{
	for(int i=0; i<size; i++)
		printf("%d ",arr[i]);
	printf("\n");
}

int main()
{
	int size,rotnum;
	char choice;
	printf("enter size of an array : ");
	scanf("%d",&size);
	
	int arr[size];
	printf("enter array elements : \n");
	for(int i=0; i<size; i++)
		scanf("%d",&arr[i]);

TEST :	printf("which side you want to rotate your array? ");
	printf("r/R -> right & l/L -> left\n");
	scanf(" %c",&choice);

	if(choice == 'r' || choice == 'R')
	{
		printf("enter how many times you want to rotate : ");
		scanf("%d",&rotnum);
		right_rotatearr(arr,size,rotnum);
        	printarr(arr,size);
	}else if(choice == 'l' || choice == 'L')
	{
		printf("enter how many times you want to rotate : ");
		scanf("%d",&rotnum);
		left_rotatearr(arr,size,rotnum);
	        printarr(arr,size);
	}else
	{
		printf("wrong input...\n");
		goto TEST;
	}

	return 0;
}
