// checking whether the given number binary has alternating bits or not ... 

# include <stdio.h>
int main()
{
	int num,pos;
        printf("Enter Number : ");
	scanf("%d",&num);

	for(int bit=31; bit >=0; bit--){
		printf("%d",(num >> bit)&1);
	}
        printf("\n");	

	printf("Enter bit position : ");
	scanf("%d",&pos);

        num |= (1<<pos);
	for(int bit=31; bit >=0; bit--){
	        printf("%d",(num>>bit)&1);	
	}
	printf("\n");
	printf("Modified Number : %d\n",num);

	return 0;
}
