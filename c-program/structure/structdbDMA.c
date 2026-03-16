// database of student using structure in DMA...

# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <stdio_ext.h>

int cnt=0;
typedef struct
{
	char name[20];
	int roll;
}student;

student *deletebyroll(student *mahiti)
{
 	int roll,flag=0;
        printf("enter roll number to delete : ");
        scanf("%d",&roll);
        
        for(int i=0; i<cnt; i++)
        {
                if(mahiti[i].roll==roll)
                {
                        memmove(mahiti+i, mahiti+i+1, (cnt-1-i)*sizeof(student));
                        cnt--;
                        flag++;
                        printf("Roll number deleted successfully\n");
                }
		mahiti=realloc(mahiti, (cnt+1)*sizeof(student));
        }
        if(flag==0)
                printf("entered roll no. is not found in list...\n");

	return mahiti;
}

void findbyroll(student *mahiti)
{
 	int roll,flag=0;
        printf("enter roll number to find : ");
        scanf("%d",&roll);
        
        for(int i=0; i<cnt; i++)
        {
                if(mahiti[i].roll==roll)
                {
                        printf("student %s has a roll number %d\n",mahiti[i].name,roll);
			flag=1;
                }
        }
        if(flag==0)
                printf("entered roll no. is not found in list...\n");
}

student *insert(student *mahiti)
{
	mahiti=realloc(mahiti, (cnt+1)*sizeof(student));
	printf("enter roll no. : \n");
	scanf("%d",&mahiti[cnt].roll);
	printf("enter name : \n");
	scanf("%s",mahiti[cnt].name);
	cnt++;
	return mahiti;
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
	for(int i=0; i<cnt; i++)
	{
		printf("| student-%d | ",i+1);
		printf(" roll no. : %d  name : %s\n",(mahiti+i)->roll,mahiti[i].name); 
	}
}

void sortbyroll(student *mahiti)
{
	for(int i=0; i<cnt-1; i++)
	{
		for(int j=0; j<cnt-1-i; j++)
		{
			if(mahiti[j].roll > mahiti[j+1].roll)
			{
				student temp = mahiti[j];
				mahiti[j] = mahiti[j+1];
				mahiti[j+1] = temp;
			}
		}
	}
	printf("sorting of database is successful...\n");
}

void updatebyroll(student *mahiti)
{
 	int oldroll,roll,temp,flag=0;
        printf("enter old roll number to delete : ");
        scanf("%d",&oldroll);

	for(int i=0; i<cnt; i++)
	{
		if(mahiti[i].roll==oldroll)
		{
			flag++;
			temp=i;
		}
	}
	if(flag==1)
	{
		printf("enter new roll number to update : ");
		scanf("%d",&roll);
		mahiti[temp].roll=roll;
		printf("roll number has updated successfully...\n");
	}
	else
		printf("the roll number %d has not found in database...\n",oldroll);

}

int main()
{
	student *info=NULL;
	char ch;

	while(1)
	{
		printmenu();
		printf("enter choice : ");
		__fpurge(stdin);
		scanf("%c",&ch);

		switch(ch)
		{
			case 'i' : info=insert(info); break;
			case 'd' : info=deletebyroll(info); break;
			case 'f' : findbyroll(info); break;
			case 'p' : print(info); break;
			case 'q' : exit(0);
			case 's' : sortbyroll(info); break;
			case 'u' : updatebyroll(info); break;
			default : printf("invalid input... !^_^!^_^!^_^!\n");
		}
	}

	return 0;
}
