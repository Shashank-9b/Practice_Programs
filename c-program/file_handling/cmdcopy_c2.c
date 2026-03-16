// copy all the contents of source file to destination file...
// using fgetc() and fputc()
// using command line arguments...

# include <stdio.h>
# include <stdlib.h>
# include <string.h>

void myfilecopy();

void main(int argv, char **argc)
{
	if(argv != 3)
	{
		printf("Invalid input...\n");
		exit(0);
	}

	myfilecopy(argc[1],argc[2]);
}

void myfilecopy(char *p, char *q)
{
	char ch;
	FILE *src,*dest;
	src = fopen(p,"r");
	
	if(src==NULL)
	{
		printf("File not found...\n");
		exit(0);
	}
	printf("Source file opened in read mode...\n");
		
	dest = fopen(q,"w");
	while((ch=fgetc(src))!=EOF)
	{
		fputc(ch,dest);
	}
	fclose(src);
	fclose(dest);
	printf("Source file copied successfully...\n");
		
	return ;
}
