// delete specific line from file...

# include <stdio.h>
# include <string.h>
# include <stdlib.h>

int cnt=0;

void *readfromfile(char *filename)
{
	char (*p)[100];
	FILE *fp;
	char str[100];
	
	fp = fopen(filename,"r");
	if(fp==NULL)
	{
		printf("File not found...\n");
		exit(0);
	}
	while((fgets(str,100,fp))!=NULL)
	{
		//p = realloc(p,(cnt+1)*strlen(p));
		p = realloc(p,(cnt+1)*100);
		strcpy(p[cnt],str);
		cnt++;
	}
	fclose(fp);

	return p;
}

void main(int argc, char **argv)
{
	char (*line)[100] = NULL;
	if(argc != 3)
	{
		printf("Invalid input... -.-|^_^|-.-\n");
		exit(0);
	}
	line = readfromfile(argv[1]);
}
