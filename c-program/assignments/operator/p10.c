# include <stdio.h>
int main ()
{
	int a;
        char ch;

	printf("Enter Number : \n");
	scanf("%d",&a);

	printf("Enter Char  : \n");
//	__fpurge(stdin);  // bufeer is cleared by using this bcoz scanf %c takes buffer
	scanf("%c",&ch);
    
//	scanf("%d",&a);

//	ch++;
	a++;

	printf("int : %d char :  %c \n",a,ch);

	return 0;
}
