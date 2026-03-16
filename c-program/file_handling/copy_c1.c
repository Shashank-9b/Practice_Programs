// copy all the contents of source file to destination file...
// using fgetc() and fputc()

# include <stdio.h>
# include <stdlib.h>
# include <string.h>

int main()
{
	char ch;
	FILE *src,*dest;
	src = fopen("/home/v24he5s25/c-program/file_handling/txt-file/ajja.txt","r");

	if(src==NULL)
	{
		printf("File not found...\n");
		exit(0);
	}
	printf("Source file opened in read mode...\n");
		
	dest = fopen("/home/v24he5s25/c-program/file_handling/txt-file/ajji_dest.txt","w");
	while((ch=fgetc(src))!=EOF)
	{
		fputc(ch,dest);
	}
	fclose(src);
	fclose(dest);
	printf("Source file copied successfully...\n");
		
	return 0;
}
