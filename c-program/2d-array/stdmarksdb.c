# include <stdio.h>
# include <stdlib.h>
# include <stdio_ext.h>

int cnt=0;

int *input(int (*p)[20])
{
        p=realloc(p,(cnt+1)*sizeof(*p));
        printf("enter marks of 5 subjects : ");
        for(int i=0; i<5; i++)
		scanf("%d",&p[cnt][i]);
        cnt++;
        return p;
}

void print(int (*p)[5])
{
	if(cnt==0)
	{
		printf("the database is empty...|^_^|\n\n");
		return ;
	}

	for(int i=0; i<cnt; i++)
	{
		printf("%d ",p[cnt][i]);
	}
	printf("\n");
}

void printmenu()
{
	printf("----------------------------\n");
	printf("|           MENU           |\n");
	printf("----------------------------\n");
	printf("|          i : input       |\n"); 
	printf("|          d : delete      |\n"); 
	printf("|          f : find        |\n"); 
	printf("|          p : print       |\n"); 
	printf("|          q : quit        |\n"); 
	printf("|          s : sort        |\n"); 
	printf("----------------------------\n");
}

int main()
{
	int (*std)[5]={0};
	char choice;

	while(1)
	{
		printmenu();
		__fpurge(stdin);
		printf("enter choice : ");
		scanf("%c",&choice);

		switch(choice)
		{
			case 'i' : std=input(std); break;
                        //case 'd' : std=delete(std); break;
                        //case 'f' : find(std); break;
                        //case 's' : sort(std); break;
                        case 'p' : print(std); break;
                        case 'q' : return 0;
                        default :printf("invalid entry..!\n"); 
		}
	}

	return 0;
}
