# include <stdio.h>

int main()
{
	int arr[5],rot;

	printf("How Many Times You Want to Rotate : \n");
	scanf("%d",&rot);
	if(rot<0 || rot>5)
	{
		printf("Wrong Input....\n");
		return 0;
	}
	
	printf("Enter Array Elements : \n");
	for(int i=0; i<5; i++)
		scanf("%d",&arr[i]);

	printf("Array Before Rotation : ");
	for(int i=0; i<5; i++)
		printf("%d ",arr[i]);
	printf("\n");
        
	printf("Array After Rotation : ");
	while(rot)
        {
                int temp=arr[4];
                for(int i=4; i>=0; i--)
                {
                        arr[i]=arr[i-1];
                }
                arr[0]=temp;
                rot--;
        }

	for(int i=0; i<5; i++)
		printf("%d ",arr[i]);
	printf("\n");

	return 0;
}
