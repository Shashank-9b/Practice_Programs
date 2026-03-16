// simple switch case for the arithmatic operations...

# include <stdio.h>
void main()
{
        int choice,a,b;
	printf("Enter first Number : ");
        scanf("%d",&a);
	printf("Enter second number : ");
	scanf("%d",&b);
       
TEST:	printf(" 1- (+)addition\n 2- (-)subtraction\n 3- (*)multiplication\n 4- (/)division\n");
	printf("Enter Case : ");
        scanf("%d",&choice);
	

        switch (choice)
        {
		case 1 : printf("addition : %d \n",a+b);
                         break;

		case 2 : printf("subtraction : %d \n",a-b);
                         break;

		case 3 : printf("multiplication : %d \n",a*b);
                         break;

		case 4 : printf("division : %d \n",a/b);
			 break;

                default : printf("Invalid input...\n");
                          printf("Try valid input...\n");
                          goto TEST;
        }


}

