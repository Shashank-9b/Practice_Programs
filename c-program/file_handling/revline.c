// reverse all the lines from file...

# include <stdio.h>
# include <string.h>
# include <stdlib.h>

void rev(char *p)
{
	int strt,end;
	strt=0;
	end=strlen(p)-2;

	while(strt < end)
	{
		char temp = p[strt];
		p[strt] = p[end];
		p[end] = temp;

		strt++;
		end--;
	}
}

void revline(char *file)
{
	char str[100];
	FILE *fp;

	fp = fopen(file, "r+");
	if(fp==NULL)
	{
		printf("File not found...\n");
		exit(0);
	}
	while(fgets(str,100,fp))
	{
		rev(str);
		fseek(fp, -strlen(str),1);
		fputs(str,fp);
	}
	fclose(fp);
}

void main(int argc, char **argv)
{
	if(argc != 2)
	{
		printf("invalid input...\n");
		exit(0);
	}
	revline(argv[1]);
}
