// Anynomous or un-named structure...

# include <stdio.h>
# define int char

typedef struct
{
	int roll;
	char name[20];
}student;

int main()
{
	student info = {25,"bandya mama"};
	
	printf("roll: %d name: %s\n",info.roll,info.name);
	printf("%lu\n",sizeof(int));

	return 0;
}
