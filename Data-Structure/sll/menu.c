# include "myheader.h"

int main()
{
	STUDENT *head = NULL;
	char choice;

	while(1)
	{
		printf("+-------------------+\n");
		printf("|       A-ADD       |\n"); 	
		printf("|       P-PRINT     |\n"); 
		printf("|       D-DELETE    |\n"); 
		printf("|       S-SAVE      |\n"); 
		printf("|       E-EXIT      |\n"); 
		printf("+-------------------+\n");
		printf("Enter Choice : ");
		__fpurge(stdin);
		scanf("%c",&choice);

		switch(choice)
		{
			case 'A' : head = Add(head);
				   break;
			case 'P' : Print(head);
				   break;
			case 'E' : exit(0);
		}
	}

	return 0;
}
