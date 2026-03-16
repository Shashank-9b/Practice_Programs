// remove first occurrence of substring from file...
// and reverse all other occurrence in each line...

# include <stdio.h>
# include <string.h>
# include <stdlib.h>

void revsubstr(char *, int);
long size;
FILE *fp;

void *readfromfile(char *filename)
{
	char *p = NULL;
	
	fp = fopen(filename, "r");
	if(fp==NULL)
	{
		printf("File not found...\n");
		exit(0);
	}

	fseek(fp,0,2);
	size = ftell(fp);
	rewind(fp);

	p = calloc(sizeof(char),size+1);
	p[size]='\0';
	fread(p,sizeof(char),size,fp);

	fclose(fp);
	return p;
}

void rmvoccurr(char *buf, char *filename, char *sub)
{
	FILE *fp;
	char *p=NULL;
 	
	fp = fopen(filename, "w");
    	if (fp == NULL) 
	{
        	printf("File not found...\n");
               	exit(0);
    	}	
        
	char *line = strtok(buf, "\n");
        int len = strlen(sub);
        int cnt = 0;
	
        while(line)
        {
                char *p = strstr(line,sub);
		if(p==NULL)
		{
			printf("Substring not found...\n");
			exit(0);
		}

                while(p)
                {
                        if(cnt==0)
                        {
                                memmove(p, p+len, strlen(p+len)+1); 
                                cnt=1;
                        }
                        else
                        {
                                revsubstr(p,len);
                        }
                        p = strstr(p+len,sub);
                }
                fprintf(fp,"%s\n",line);
                line = strtok(NULL,"\n");
                cnt = 0;
        }
}

void revsubstr(char *p, int len)
{
	int i=0;
	int j=len-1;

	while(i<j)
	{
		char temp=p[i];
		p[i]=p[j];
		p[j]=temp;

		i++;
		j--;
	}
}

int main(int argc, char **argv)
{
	if(argc != 3)
	{
		printf("Invalid input...\n");
		exit(0);
	}

	char *buf = NULL;

	buf = readfromfile(argv[1]);
	rmvoccurr(buf,argv[1],argv[2]);

	return 0;
}
