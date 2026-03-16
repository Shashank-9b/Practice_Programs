// combined database using union,struct,nested struct,etc...

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdio_ext.h>
# include <ctype.h>
# include <string.h>

# define max 10
int cnt=0;

typedef struct 
{
	unsigned int day: 5;
	unsigned int moonth: 10;
	unsigned int year: 12;
}DOB;
typedef struct
{
	float ssc;
	union
	{
		float inter;
		float diploma;
	}sscplus;
	int flag;
	float degree;
}marks;
typedef struct
{
	int id;
	char *name;
	DOB dob;
	marks per;
	unsigned long int contact;
}student;

void insert(student *mahiti)
{
        if(cnt==max)
                printf("Database is full... !^_^!\n");
        else
        {
                printf("enter name : ");
                scanf("%s",mahiti[cnt].name);
                printf("enter id : ");
                scanf("%d",&mahiti[cnt].id);
		printf("enter your date of birth : \n");
		printf("enter day : ");
		scanf("%d",&mahiti.DOB.day);
                cnt++;
        }
}

void printmenu()
{
        printf("+--------------------------+\n");
        printf("|  MENU : ENTRY COUNT-%d    |\n",cnt);
        printf("+--------------------------+\n");
        printf("|     i : input            |\n");
        printf("|     d : delete by roll   |\n");
        printf("|     f : find by roll     |\n");
        printf("|     p : print            |\n");
        printf("|     q : quit             |\n");
        printf("|     s : sort by roll     |\n");
        printf("|     u : update roll no   |\n");
        printf("+--------------------------+\n");
}

void print(student *mahiti)
{
        if(cnt==0)
                printf("the database is empty...\n");
        /*for(int i=0; i<cnt; i++)
        {
                printf("| student-%d | ",i+1);
                printf(" roll no. : %d  name : %s\n",(mahiti+i)->roll,mahiti[i].name);
        }*/
}

int main()
{
 	student info[max];
        char ch;

        while(1)
        {
                printmenu();
                printf("enter choice : ");
                __fpurge(stdin);
                scanf("%c",&ch);

                switch(ch)
                {
                        case 'i' : insert(info); break;
                        //case 'd' : info=deletebyroll(info); break;
                        //case 'f' : findbyroll(info); break;
                        case 'p' : print(info); break;
                        case 'q' : exit(0);
                        //case 's' : sortbyroll(info); break;
                        //case 'u' : updatebyroll(info); break;
                        default : printf("invalid input... !^_^!^_^!^_^!\n");
                }
        }
	return 0;
}
