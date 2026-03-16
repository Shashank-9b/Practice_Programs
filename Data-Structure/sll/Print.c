# include "myheader.h"

void Print(STUDENT *ptr)
{
	if(ptr==NULL)
		printf("List is Empty...\n");
	else
	{
		while(ptr)
		{
			printf("%d %s\n",ptr->id,ptr->name);
			ptr = ptr->link;
		}
	}
}
