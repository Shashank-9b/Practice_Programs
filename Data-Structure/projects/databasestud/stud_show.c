# include "myheader.h"

void stud_show(STUDENT *ptr)
{
	if(ptr==NULL)
		printf("List is empty...\n");
	else
	{
		//printf("\n");
		printf("+-------------------------------+\n");
		printf("|  ID |    NAME    | PERCENTAGE |\n");
		printf("+-------------------------------+\n");
		while(ptr)
		{
			printf("| %3d | %-10s |   %.2f    |\n",ptr->roll,ptr->name,ptr->percent);
			ptr = ptr->next;
		}
		printf("+-------------------------------+\n");
		printf("\n");
	}
}
