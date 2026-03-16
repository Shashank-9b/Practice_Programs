# include "myheader.h"
int cnt=0;
STUDENT *stud_add(STUDENT *head)
{
	STUDENT *newnode = malloc(sizeof(STUDENT));

        newnode->roll = ++cnt;
	printf("Enter Name : ");
        scanf("%s",newnode->name);
        printf("Enter Percentage : ");
        scanf("%f",&newnode->percent);

        if(head==NULL)
                head = newnode;
        else
        {
                STUDENT *temp = head;
                while(temp->next != NULL)
                        temp = temp->next;
                temp->next = newnode;
        }

	return head;
}
