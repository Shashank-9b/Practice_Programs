# include <stdio.h>
# include <string.h>
# include <stdlib.h>
# include <stdio_ext.h>

int cnt=0;

void *input(char (*p)[20])
{
        p=realloc(p,(cnt+1)*sizeof(*p));
        printf("enter Name (max 19 char): ");
        __fpurge(stdin);
        fgets(p[cnt],20,stdin);
        cnt++;
        return p;
}

void *delete(char (*p)[20])
{
        int i;
        if(cnt==0)
        {
                printf("No records found..!\n");
                return NULL;
        }

        printf("enter index to delete : ");
        scanf("%d",&i);
        memmove(p+i, p+i+1, (cnt-1-i)*sizeof(*p));
        p=realloc(p, --cnt*sizeof(*p));
        if(cnt==0)
                p=NULL;
        return p;
}

void *find(char (*p)[20])
{
        char str[20];
        int found,flag=0;
        if(cnt==0)
        {
                printf("No records found..!\n");
                return NULL;
        }
        printf("enter string to be found : ");
        __fpurge(stdin);
        fgets(str,20,stdin);

        for(int i=0; i<cnt; i++)
        {
                if(strcmp(p[i],str)==0)
                {
                        flag=1;
                        found=i;
                        break;
                }
        }
        if(flag==1)
                printf("found at position %d\n",found);
        else
                printf("Not found in database\n");
}

void print(char (*p)[20])
{
        if(cnt==0)
        {
                printf("The database is empty...!^_^!\n");
                return ;
        }

        int i;
        for(i=0; i<cnt; i++)
                printf("name-%d : %s\n",i,p[i]);
}

void sort(char (*p)[20])
{
        int i,j;
        char temp[20];

        for(i=cnt-1; i>0; i--)
        {
                for(j=0; j<i; j++)
                {
                        if(strcmp (p[j],p[j+1])>0)
                        {
                                strcpy(temp,p[j]);
                                strcpy(p[j],p[j+1]);
                                strcpy(p[j+1],temp);
                        }
                }
        }
        return ;
}

void printmenu()
{
        printf("--------------------\n");
        printf("|       MENU       |\n");
        printf("--------------------\n");
        printf("|     i : input    |\n");
        printf("|     d : delete   |\n");
        printf("|     f : find     |\n");
        printf("|     p : print    |\n");
        printf("|     q : quit     |\n");
        printf("|     s : sort     |\n");
        printf("--------------------\n");
}

int main()
{
        char (*names)[20]=NULL;
        char choice;

        while(1)
        {
                printmenu();
                __fpurge(stdin);
                printf("enter choice: ");
                scanf("%c",&choice);

                switch(choice)
                {
                        case 'i' : names=input(names); break;
                        case 'd' : names=delete(names); break;
                        case 'f' : find(names); break;
                        case 's' : sort(names); break;
                        case 'p' : print(names); break;
                        case 'q' : return 0;
                        default :printf("invalid entry..!\n");
                }
        }

        return 0;
}
