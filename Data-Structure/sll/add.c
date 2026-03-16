# include "myheader.h"

STUDENT *Add(STUDENT *head)
{
	STUDENT *nu = NULL, *temp=NULL;

	/*----- CREATION OF NODE -----*/
	nu = calloc(1,sizeof(STUDENT));
	if(nu==NULL)
	{
		printf("Node not created...\n");
		return head;
	}
	
	/*----- INITILISE THE NODE -----*/
	printf("Enter ID : ");
	scanf("%d",&nu->id);
	printf("Enter Name : ");
	scanf("%s",nu->name);

	/*----- LINK TO LIST -----*/
	if(head==NULL)
		head = nu;
	else
	{
		temp = head;

		/*----- TRAVERSING UPTO LAST NODE -----*/
		while(temp->link != NULL)
			temp = temp->link;

		/*----- LINK NEW NODE TO LAST NODE -----*/
		temp->link = nu;
	}
	return head;
}
