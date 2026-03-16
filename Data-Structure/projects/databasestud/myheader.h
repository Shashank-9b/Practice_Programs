# include <stdio.h>
# include <stdlib.h>
# include <stdio_ext.h>
# include <string.h>

typedef struct student
{
	int roll;
	char name[20];
	int date;
	int month;
	int year;
	float percent;
	int contact[10];
	char email[20];
	struct student *next;
}STUDENT;

STUDENT *stud_add(STUDENT *);
void stud_show(STUDENT *);
