# include <stdio.h>
# include <stdlib.h>

int main()
{
	FILE *fptr;
	fptr = fopen("/home/v24he5s25/c-program/file_handling/txt-file/ajja.txt","r");

	if(fptr==NULL)
	{
		printf("file not found...\n");
		exit(0);
	}
	printf("file opened in read mode...\n");

	return 0;
}
