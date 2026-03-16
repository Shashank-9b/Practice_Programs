# include <stdio.h>
int main()
{
	int a;
	printf("Enter Number :- \n");
	scanf("%d",&a);

	(a%2==0 && a%3==0) ? printf("%d is divisible by both 2 & 3\n",a) : (a%2==0) ? printf("%d is divisible by 2\n",a) :(a%3==0) ? printf("%d is divisible by 3\n",a) : printf("%d is neither divisible by 2 or 3\n",a);
        
        return 0;	
}

