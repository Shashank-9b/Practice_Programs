// calling structure by reference using " . " (dot) operator...

# include <stdio.h>

struct student
{
	int roll;
	char name[20];
};

void input(struct student *p)
{
	printf("enter name : ");
	scanf("%s",(*p).name);
	printf("enetr roll no. : ");
	scanf("%d",&(*p).roll);
}

void print(struct student info)
{
	printf("\nname : %s\n",info.name);
	printf("roll no. : %d\n",info.roll);
}

int main()
{
	struct student info;

	input(&info);
	print(info);

	return 0;
}
