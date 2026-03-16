# include <stdio.h>

int main()
{
	int n1,n2;
	printf("Enter Num1 & Num2 : \n");
	scanf("%d%d",&n1,&n2);

	if((n1==1||n1==0) && (n2==1||n2==0))
		printf("%d ^ %d = %d\n",n1,n2,n1^n2);
	else
		printf("Invalid input...\n");

	return 0;
}
