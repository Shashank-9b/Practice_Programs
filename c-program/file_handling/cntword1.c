// count number of words in a file...

# include <stdio.h>
# include <string.h>
# include <stdlib.h>

void *readfromfile(char *filename)
{
	int cnt=0;
	char buf[100];

	FILE *fp = fopen(filename,"r");
	if(fp==NULL)
	{
		printf("File not found...\n");
		exit(0);
	}
	
	while(fscanf(fp,"%s",buf)!=EOF)
	{
		cnt++;
	}

	printf("Word Count : %d\n",cnt);

	fclose(fp);
}

int main(int argc, char **argv)
{
	if(argc != 2)
	{
		printf("Invalid input...\n");
		printf("1)exec_file 2)File_Name\n");
		exit(0);
	}

	readfromfile(argv[1]);

	return 0;
}
