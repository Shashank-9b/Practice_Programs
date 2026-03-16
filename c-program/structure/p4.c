// accessing members of a structure using " -> " (arrow) operator...

# include <stdio.h>

struct student
{
	int roll;
	char name[20];
};

int main()
{
	struct student *ptr;
	struct student info = {25,"Shankii"};

	/*------ call by reference -------*/
	ptr = &info;

	printf("name : %s\n",ptr->name);
	printf("roll no. : %d\n",ptr->roll);

	printf("\nname : %s\n",(*ptr).name);
	printf("roll no. : %d\n",(*ptr).roll);

	return 0;
}
