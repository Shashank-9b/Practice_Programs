# include <stdio.h>

int main()
{
	char ch = 97;
	printf("ch = %c...\n",ch);

	printf("Enter Character : ");
	ch = getchar();  // scanf("%c",&ch);
	
	printf("The Entered Character : %c \n",ch);
	printf("The Entered Character ASCII Value : %d \n",ch);

	return 0;
}
