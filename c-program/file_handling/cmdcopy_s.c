// copy all the contents of source file to destination file...
// using fgets() and fputs()
// using command line arguments...

# include <stdio.h>
# include <stdlib.h>
# include <string.h>

void main(int argv, char **argc)
{
	char str[100];
	FILE *src,*dest;
	src = fopen(argc[1],"r");
	
	if(argv != 3)
	{
		printf("Invalid input...\n");
		exit(0);
	}
	
	if(src==NULL)
	{
		printf("File not found...\n");
		exit(0);
	}
	printf("Source file opened in read mode...\n");
		
	dest = fopen(argc[2],"w");
	
	while((fgets(str,100,src))!=NULL)
	{
		fputs(str,dest);
	}
	
	fclose(src);
	fclose(dest);
	
	printf("Source file copied successfully...\n");
		
	return ;
}
