// deleting the which has the highest length in the file...

# include <stdio.h>
# include <string.h>
# include <stdlib.h>

int cnt = 0,len=0,idx;
void *readfromfile(char *);
void *dltline(char (*)[100]);
void writetofile(char (*)[100], char *);

void main(int argc, char **argv)
{
	char (*line)[100] = NULL;
	if(argc != 2)
	{
		printf("Invalid input...\n");
		exit(0);
	}
	line = readfromfile(argv[1]);
	line = dltline(line);
	writetofile(line,argv[1]);
}

void *readfromfile(char *filename)
{
	FILE *fp;
	char (*p)[100] = NULL;
	char str[100];
	
	fp = fopen(filename,"r");
	if(fp==NULL)
	{
		printf("File not found...\n");
		exit(0);
	}
	while(fgets(str,100,fp))
	{
		p = realloc(p, (cnt+1)*sizeof(*p));
		strcpy(p[cnt],str);
		
		int sln = strlen(str);	
		if(sln > len)
		{
			len = sln-1;
			idx = cnt;
		}
		cnt++;
	}
	printf("line no %d has highest length as %d\n",idx,len);
	fclose(fp);
	return p;
}

void *dltline(char (*p)[100])
{
	memmove(p+idx, p+idx+1, (cnt-idx-1)*sizeof(*p));
	cnt--;
	p = realloc(p, cnt*sizeof(*p));
	return p;	
}

void writetofile(char (*p)[100], char *filename)
{
	FILE *fp;
	fp = fopen(filename, "w");

	for(int i=0; i<cnt; i++)
	{
		fputs(p[i],fp);
	}
	fclose(fp);
}
