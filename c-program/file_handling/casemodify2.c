// copy all the contents of source file to destination file...
// using fgetc() and fputc()
// in which all lowercase characters should be modified to uppercase characters...
// and all uppercase characters should be modified to lowercase characters...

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
		
	dest = fopen("/home/v24he5s25/c-program/file_handling/txt-file/charmodify2.txt","w");
	while((ch=fgetc(src))!=EOF)
	{
		if(ch>='a' && ch<='z')
		{
			ch=ch-32;
			fputc(ch,dest);
		}
		else if(ch>='A' && ch<='Z')
		{
			ch=ch+32;	
			fputc(ch,dest);
		}
		else
			fputc(ch,dest);
	}
	/*
	fclose(src); // not necessary
	fclose(dest);*/
	printf("Source file copied successfully...\n");
		
	return 0;
}
