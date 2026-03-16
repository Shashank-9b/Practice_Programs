// sorting the file based on line length...

#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int cnt=0;
char *line[100];

void Readfromfile(char *src)
{
        FILE *fp;
        char str[100];
//      char *line[100];

	fp=fopen(src,"r");
        if(fp==NULL)
        {
                printf("commands are invalid\n");
                exit(0);
        }

	while(fgets(str,100,fp)!=NULL)
        {
                line[cnt]=calloc(1,strlen(str));
                strcpy(line[cnt++],str);
                puts(line[cnt-1]);

	}
        return line;
}

void sort_lines()
{
        int i=0,j=0;
        char temp[100];

	for(i=0;i<cnt;i++)
        {
                for(j=i+1;j<cnt;j++)
                {
                        if(strcmp(line[i],line[j])>0)
                        {
                               strcpy(temp,line[i]);
                               strcpy(line[i],line[j]);
                               strcpy(line[j],temp);
                        }
                }
        }
}

void writetofile(char *dst)
{
        FILE *fp;
        fp=fopen(dst,"w");

	for(int i=0;i<cnt;i++)
        {
                fputs(line[i],fp);
        }
        fclose(fp);
}

int main(int argc, char *argv[])
{
        if(argc!=2)
        {
                printf("command lines are invalid\n");
                exit(0);
        }

        readfromfile(argv[1]);
        sort_lines();
        writetofile(argv[1]);
}
