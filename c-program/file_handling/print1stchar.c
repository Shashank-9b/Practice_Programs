// reading/printing first char from file...
// as well as printing whole file content...
// file pointer automaticaly get incremets w.r.t. the datatype size after it get read...

# include <stdio.h>
# include <stdlib.h>

int main()
{
	char ch;
	FILE *fptr;
	fptr = fopen("/home/v24he5s25/c-program/file_handling/txt-file/ajja.txt","r");

	if(fptr==NULL)
	{
		printf("file not found...\n");
		exit(0);
	}
	printf("file opened in read mode...\n");
	/*	
	ch=fgetc(fptr);
	printf("first char : %c\n",ch);
	ch=fgetc(fptr);
	printf("first char : %c\n",ch);
	ch=fgetc(fptr);
	printf("first char : %c\n",ch);
	*/
	
	while((ch=fgetc(fptr))!=EOF)
	{
		printf("%c",ch);
	}
	fclose(fptr);
		
	return 0;
}
