# include <stdio.h>
# define max 5
int main()
{
	int arr[max],pos,pos2;

	printf("Hoe Many Position You Want to Shift : \n");
	scanf("%d",&pos);

	if(pos<0 || pos>max)
	{
		printf("Invalid Position....\n");
		return 0;
	}
	
	pos2 = pos;
	printf("Enter Array Elements : \n");
	for(int i=0; i<max; i++)
		scanf("%d",&arr[i]);

	printf("Array Before : ");
	for(int i=0; i<max; i++)
		printf("%d ",arr[i]);
	printf("\n");

	printf("Array After Shifting Left : ");
	while(pos)
        {
		int temp=0;
                for(int i=0; i<max; i++)
                {
                        arr[i]=arr[i+1];
                }
                arr[max-1]=temp;
                pos--;
        }
	for(int i=0; i<max; i++)
		printf("%d ",arr[i]);
	printf("\n");

	printf("Array After Shifting Right : ");
	while(pos2)
        {
		int temp = 0;
                for(int i=max-1; i>0; i--)
                {
                        arr[i]=arr[i-1];
                }
                arr[0]=temp;
                pos2--;
        }
	for(int i=0; i<max; i++)
		printf("%d ",arr[i]);
	printf("\n");

	return 0;
}
