// printing the highest and second highest prime numbers from the array in the given range...

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int checkprime(int num)
{
        if(num==1)
                return 0;

        for(int i=2;i<=num/2;i++)
	{
                if(num%i==0)
                        return 0;
        }
        return 1;
}

int main()
{
	int size,min,max,count=0,flag=0,res,high=0,sechigh;
	printf("enter size of an array : ");
	scanf("%d",&size);

	printf("enter starting range of an array : ");
	scanf("%d",&min);
	printf("enter ending range of an array : ");
	scanf("%d",&max);

	int arr[size];
	
	srand(getpid ());

	for(int i=0; i<size; )
	{
		flag=0;
                int num = rand() % (max-min) + min; 
	
		for(int j=0; j<size; j++)
		{
			if(num == arr[j])
		        {
                                flag=1; 
				break;
			}
		}
		if(flag==0)
		{
			arr[i]=num;
			i++;
		}
	}

        printf("array elements are : ");
	for(int i=0; i<size; i++)
	{
	    printf("%d ",arr[i]);
	}
	printf("\n");
	
	printf("---------------------------------------------\n");
	
	for(int i=0; i<size; i++)
	{
	    res = checkprime(arr[i]);
	    
	    if(res==1)
	    {
		    printf("prime number %d found at index %d\n",arr[i],i);
		    count++;

		    if(high<arr[i])
		    {
			    sechigh=high;
		            high=arr[i];
		    }

		    if(arr[i]>sechigh && arr[i]!=high)
			    sechigh=arr[i];
	    }
	}
	res=0;
	
	printf("---------------------------------------------\n");
	    
	printf("highest prime number is : %d\n",high);
	printf("second highest prime number is : %d\n",sechigh);
	printf("prime number count is : %d\n",count);

	return 0;
}
