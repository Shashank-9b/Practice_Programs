// Convert case of first and last character of each word to uprcase in a file....

# include <stdio.h>
# include <string.h>
# include <stdlib.h>

void cnvrtupr(char *p, int len)
{
	if(p[0]>='a' && p[0]<='z')
		p[0] = p[0]-32;

	if(p[len-1]>='a' && p[len-1]<='z')
		p[len-1] = p[len-1]-32;
}

void readfromfile(char *filename)
{
	FILE *fp = fopen(filename, "r+");
	if(fp==NULL)
	{
		printf("File not found...\n");
		exit(0);
	}

	char str[100];
	int len;

	while(fscanf(fp,"%s",str)!=EOF)
	{
		len = strlen(str);
		cnvrtupr(str,len);
		fseek(fp,-len,SEEK_CUR);
		fputs(str,fp);
	}
	fclose(fp);
}

int main(int argc, char **argv)
{
	if(argc != 2)
	{
		printf("Invalid input...\n");
		exit(0);
	}

	readfromfile(argv[1]);

	return 0;
}
