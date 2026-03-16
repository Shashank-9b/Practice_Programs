// Convert case of first and last character of each word to uprcase in a file....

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

void cnvrtchar(char *p, int len)
{
	if(p[0]>='a' && p[0]<='z') 
		p[0] = p[0]-32;
		
	if(p[len-1]>='a' && p[len-1]<='z')
		p[len-1] = p[len-1]-32;
}

void toknisechar(char *buffer, char *filename)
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
	int len;

	while(line)
	{
		char *word = strtok(line, " ");
		
		while(word)
		{
			len = strlen(word);
			
			if (word[len - 1] == '\n')
			{
             			word[len - 1] = '\0';
                		len--;
            		}

			cnvrtchar(word,len);
			fprintf(fp,"%s ",word);
			word = strtok(NULL, " ");
		}
				
		fprintf(fp,"\n");
		line = strtok(NULL,"\n");	
	}

    	fclose(fp);
	free(buffer);
	
}

int main(int argc, char **argv)
{
	char *buffer = NULL;

	if(argc != 2)
	{
		printf("invalid input..._'^.^'_\n");
		exit(0);
	}

	buffer = readfromfile(argv[1]);
	toknisechar(buffer,argv[1]);

	return 0;
}
