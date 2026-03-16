#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void mygrep(char *str, char *filename)
{
	char arr[100];
	FILE *fp = fopen(filename, "r");
	if(fp == NULL)
	{
		printf("%s File Not Found..!\n",filename);
		return ;
	}

	while((fgets(arr, 100, fp) != NULL))
	{
		if(strstr(arr, str))
			puts(arr);
	}
	fclose(fp);
}

int main(int argc, char *argv[])
{
	if(argc != 3)
	{
		printf("Usage: ./exe string file_name\n");
		return 0;
	}
	mygrep(argv[1], argv[2]);

	return 0;
}
