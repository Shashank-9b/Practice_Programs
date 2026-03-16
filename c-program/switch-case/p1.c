// simple switch case

# include <stdio.h>
void main()
{
	int a;
  TEST:	printf("Enter Number between 1 to 3 : ");
	scanf("%d",&a);

	switch (a)
	{
		case 1 : printf("one\n");
			 break;
		case 2 : printf("Two\n");
			 break;		
		case 3 : printf("Three\n");
			 break;
		default : printf("Invalid input...\n");
			  printf("Try valid input...\n");
			  goto TEST;
	}


}
