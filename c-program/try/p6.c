# include <stdio.h>
int main()
{
	int arr[6],k,sum,maxsum=0;
	
	printf("Enter Subarray Size : ");
	scanf("%d",&k);
	if (k>6 || k<=0)
       	{
        	printf("Invalid subarray size.\n");
        	return 1;
    	}

	printf("Enter Array Elements : \n");
	for(int i=0; i<6; i++)
		scanf("%d",&arr[i]);
	printf("Array Elements are : ");
	for(int i=0; i<6; i++)
		printf("%d ",arr[i]);
	printf("\n");
	
	printf("Subarray Size : %d\n",k);
	
	for(int i=0; i<=6-k; i++)
	{
		sum = 0;
		for(int j=i; j<i+k; j++)
		{
			sum = sum + arr[j];
		}
		if(sum > maxsum || i==0)
			maxsum = sum;
	}
	printf("maxsum : %d\n",maxsum);

	return 0;
}
