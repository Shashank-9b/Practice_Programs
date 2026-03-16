# include <stdio.h>

int main()
{
	int arr1 [] = {1,2,3,4,5};
        int arr2 [5] = {10,20,30,40,50};
	
	int arr3 [5];
        arr3[0] = 11;
	arr3[1] = 22;
	arr3[2] = 33;
	arr3[3] = 44;
	arr3[4] = 55;
        printf("arr3 elements = [%d, %d, %d, %d, %d]\n",arr3[0],arr3[1],arr3[2],arr3[3],arr3[4]);

	printf("arr1 1st element add = %p \n",arr1);  // address of 1st element
	printf("arr1 add = %p \n",&arr1);  // address of an array
	
	printf("arr2 1st element add = %p \n",arr2);  // address of 1st element
	printf("arr2 add = %p \n",&arr2);  // address of an array

        int x;
	//int arr4[x];
	printf("Enter Size of an array : ");
	scanf("%d",&x);
	int arr4[x];
	printf("Enter Array Elements : \n");
        for(int i = 0; i < x; i++)
	{
		scanf("%d",&arr4[i]);
	}
	printf("Entered Array Elements Are : \n");
        for(int j = 0; j < x; j++)
	{ 
	        printf("%d\n",arr4[j]);	
	}

	return 0;

}
