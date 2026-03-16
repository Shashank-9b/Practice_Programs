// database of a students using struct array...

# include <stdio.h>
# include <string.h>
# include <stdlib.h>
# include <stdio_ext.h>
# define max 5

int cnt=0;
typedef struct 
{
	char name[20];
	int roll;
}student;

void deletebyroll(student *mahiti)
{
	int roll,flag=0;
	printf("enter roll no. to delete : ");
	scanf("%d",&roll);
	int i;
	for(i=0; i<cnt; i++)
	{
		if(mahiti[i].roll==roll)
		{
			memmove(mahiti+i, mahiti+i+1, (cnt-1-i)*sizeof(mahiti));
			cnt--;
			flag++;
			printf("Roll number deleted successfully\n");
		}
	}
	if(flag==0)
	{
		printf("entered roll no. is not found in list...\n");
		return ;
	}
}

void findbyroll(student *mahiti)
{
	int roll,flag=0;
	printf("enter roll no. to search : ");
	scanf("%d",&roll);
	int i;
	for(i=0; i<cnt; i++)
	{
		if(mahiti[i].roll==roll)
		{
			printf("student %s has a roll no. %d\n",mahiti[i].name,roll); 
			flag++;
		}
	}
	if(flag==0)
	{
		printf("entered roll no. is not found in list...\n");
		return ;
	}
}

void input(student *mahiti)
{
	if(cnt==max)
		printf("Database is full... !^_^!\n");
	else
	{
		printf("enter name : ");
		scanf("%s",mahiti[cnt].name);
		printf("enter roll no. : ");
		scanf("%d",&mahiti[cnt].roll);
		cnt++;
	}
}

void print(student *mahiti)
{
	int i;
	if(cnt==0)
		printf("Database is empty... !^_^!\n");
	else
	{
		for(i=0; i<cnt; i++)
		{
			printf("| student-%d | ",i);
			printf("roll no. : %d ",mahiti[i].roll);
			printf("  name : %s\n",mahiti[i].name);
		}
	}
}

void sortbyroll(student *mahiti)
{
	for(int i=0; i<cnt-1; i++)
	{
		for(int j=0; j<cnt-i-1; j++)
		{
			if(mahiti[j].roll > mahiti[j+1].roll)
			{
				student temp = mahiti[j];
                		mahiti[j] = mahiti[j + 1];
                		mahiti[j + 1] = temp;
			}
		}
	}
	printf("sorting by Roll number has done successfully\n");
}

void updatebyroll(student *mahiti)
{
	int oldroll,roll,flag=0,temp;
	printf("enter old roll no. : ");
	scanf("%d",&oldroll);
	
	for(int i=0; i<cnt; i++)
	{
		if(mahiti[i].roll==oldroll)
		{
			temp=i;
			flag=1;
			break;
		}
	}
	if(flag==1)
	{
		printf("enter roll no. to update : ");
		scanf("%d",&roll);
		mahiti[temp].roll=roll;
		printf("Roll number updated successfully\n");
	}
	else
		printf("the roll no %d didn't found in DB..!\n",oldroll);
}

void printmenu()
{
	printf("+--------------------------+\n");
        printf("|  MENU : ENTRY COUNT %d/5  |\n",cnt);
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
			case 'i' : input(info); break;
			case 'd' : deletebyroll(info); break;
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
