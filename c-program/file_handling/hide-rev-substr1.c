// hide the first occurrence of sub string in a file...
// and reverse the other occurrances in each line...

# include <stdio.h>
# include <string.h>
# include <stdlib.h>

long size;

void *readfromfile(char *filename)
{
	char *p=NULL;
	FILE *fp;
	fp = fopen(filename,"r");
	
	if(fp==NULL)
	{
		printf("File not found....\n");
		exit(0);
	}

	fseek(fp,0,2);
	size = ftell(fp);
	fseek(fp,0,0);

	p = calloc(1,size);
	fread(p,size,1,fp);
	p[size-1] = '\0';
	fclose(fp);
	
	return p;
}

void revsubstr(char *p, int len)
{
	int strt = 0;
	int end = len-1;

	while(strt < end)
	{
		char temp = p[strt];
		p[strt] = p[end];
	        p[end] = temp;

		strt++;
		end--;	
	}
}

void hidestr(char *buffer, char *filename, char *sub)
{
	FILE *fp;
	
    	fp = fopen(filename, "w");
    	if (fp == NULL)
       	{
        	perror("File not found...");
        	free(buffer);
        	exit(0);
    	}

	char *line = strtok(buffer, "\n");
	int len = strlen(sub);

	int cnt = 0;
	while(line)
	{
		char *p = strstr(line,sub);
		
		while(p)
		{
			if(cnt==0)
			{
				memset(p,'*',len);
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

    	fclose(fp);
	free(buffer);
	
}

int main(int argc, char **argv)
{
	char *buffer = NULL;

	if(argc != 3)
	{
		printf("invalid input..._'^.^'_\n");
		exit(0);
	}

	buffer = readfromfile(argv[1]);
	hidestr(buffer,argv[1],argv[2]);

	return 0;
}
