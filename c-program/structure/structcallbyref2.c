// calling structure by reference using " -> " (arrow) operator...

# include <stdio.h>

struct student
{
	int roll;
	char name[20];
};

void input(struct student *p)
{
	printf("enter name : ");
	scanf("%s",p->name);
	printf("enetr roll no. : ");
	scanf("%d",&p->roll);
}

void print(struct student *p)
{
	printf("\nname : %s\n",p->name);
	printf("roll no. : %d\n",p->roll);
}

int main()
{
	struct student info;

	input(&info);
	print(&info);

	return 0;
}
