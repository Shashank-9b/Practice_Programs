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
		//p = realloc(p,(cnt+1)*sizeof(*p));
		p = realloc(p,(cnt+1)*100);
		strcpy(p[cnt],str);
		cnt++;
	}
	fclose(fp);
	return p;
}

void *dltline(char (*p)[100], int line)
{
	if(line>cnt || line<=0)
	{
		printf("Invlaid line...\n");
		exit(0);
	}
	memmove(p+line-1, p+line-1+1, (cnt-line)*sizeof(*p));
	cnt--;
	p = realloc(p, cnt*sizeof(*p));
	return p;
}

void writetofile(char (*p)[100], char *filename)
{
	FILE *fp;
	int i;

	fp = fopen(filename,"w");
	for(i=0; i<cnt; i++)
	{
		fputs(p[i],fp);
	}
	fclose(fp);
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
	line = dltline(line, atoi(argv[2]));
	writetofile(line, argv[1]);
}
