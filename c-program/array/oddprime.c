// printing the prime number having all odd digits from the array in the given range...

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

void randele(int *arr,int min,int max,int size)
{
	srand(getpid ());

        for(int i=0; i<size; )
        {
                int flag=0;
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
}

int checkodd(int num)
{
	while(num>0)
	{
		if(num%10%2==0)
			return 0;
		num /=10;
	}
	return 1;
}

int main()
{
	int size,min,max,count=0,res1,res2;
	printf("enter size of an array : ");
	scanf("%d",&size);

	printf("enter starting range of an array : ");
	scanf("%d",&min);
	printf("enter ending range of an array : ");
	scanf("%d",&max);

	int arr[size];

	randele(arr,min,max,size);

        printf("array elements are : ");
	for(int i=0; i<size; i++)
	{
	    printf("%d ",arr[i]);
	}
	printf("\n");
	
	for(int i=0; i<size; i++)
	{
	    res1 = checkprime(arr[i]);
	    if(res1==1)
	    {
		    res2=checkodd(arr[i]);
		    if(res2==1)
		    {
			    printf("prime number with all odd digits %d found at %d\n",arr[i],i);
		            count++;
		    }
	    }
	    res1=0;
	    res2=0;
	}
	    
	printf("prime number count is : %d\n",count);

	return 0;
}
