// printing the binary of a given character

# include <stdio.h>
int main()
{
	char ch;
	int bit = 7;
        printf("Enter Character : ");
	scanf("%c",&ch);

TESTBIT : printf("%d",(ch >> bit)&1);

	  --bit;

	  if(bit >= 0)
		  goto TESTBIT;

	  printf("\n");

	return 0;
}
