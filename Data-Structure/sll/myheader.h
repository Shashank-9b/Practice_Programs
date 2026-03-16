# include <stdio.h>
# include <stdlib.h>
# include <stdio_ext.h>

typedef struct
{
	int id;
	char name[20];
	struct STUDENT *link;
}STUDENT;

STUDENT *Add(STUDENT *);

void Print(STUDENT *);
