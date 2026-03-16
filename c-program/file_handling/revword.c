// reverse perticular word from file....

# include <stdio.h>
# include <string.h>
# include <stdlib.h>

int cnt=0;

void revstr(char *str,int len)
{
	int p=0,q=len-1;
	char ch;

	while(p<q)
	{
		ch=str[p];
		str[p]=str[q];
		str[q]=ch;

		p++;
		q--;
	}
}

void readfromfile(char *filename, char *str)
{
	FILE *fp = fopen(filename, "r");
	if(fp==NULL)
	{
		printf("File not found...\n");
		return ;
	}

	fseek(fp,0,2);
	int size=ftell(fp);
	fseek(fp,0,0);

	char *buf=NULL;
	buf = calloc(1,size);
	fread(buf,size,1,fp);
	fclose(fp);

	fp=fopen(filename,"w");
	
	char *line = strtok(buf, "\n");
        int len = strlen(str);
        while(line)
        {
                char *p = strstr(line,str);
                while(p)
                {
                	revstr(p,len);
                        p = strstr(p+len,str);
                }
                fprintf(fp,"%s\n",line);
                line = strtok(NULL,"\n");
        }
}

int main(int argc, char **argv)
{
	if(argc != 3)
	{
		printf("Invalid input...\n");
		return 0;
	}
	readfromfile(argv[1],argv[2]);

	return 0;
}
