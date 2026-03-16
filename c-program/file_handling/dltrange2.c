// delete lines from file in a given range...

#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int cnt=0;

void modified_file(char *src,int start,int end)
i{
        char *line[100],str[100];
        
	FILE *fp;
        fp=fopen(src,"r");
        if(fp==NULL)
        {
                printf("file not found\n");
                exit(0);
        }
        
	while(fgets(str,100,fp)!=NULL)
        {
                line[cnt]=calloc(1,strlen(str));
                strcpy(line[cnt],str);
		cnt++;
        }

	fp=fopen(src,"w");
        
	for(int i=0;i<cnt;i++)
        {
                if(start>=i && i<=end)
                {
                        continue;
                }
                fputs(line[i],fp);
        }
        fclose(fp);
}

int main(int argc,char *argv[])
{
        if(argc!=4)
        {
                printf("command lines are invalid\n");
                exit(0);
        }

	int start=atoi(argv[2]);
        int end=atoi(argv[3]);
        modified_file(argv[1],start,end);
}
