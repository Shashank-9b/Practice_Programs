# include <stdio.h>
# include <string.h>
# include <stdlib.h>

int main(int argc, char **argv)
{
	if(argc != 2)
	{
		printf("Invalid input...\n");
		return 0;
	}

	FILE *fp = fopen(argv[1],"r+");
	int cnt=0;
	char arr[50];

	if(fp==NULL)
	{
		printf("File not found...\n");
		return 0;
	}

	while(fscanf(fp,"%s",arr) != EOF)
		cnt++;
	
	fclose(fp);
	printf("Total word count : %d\n",cnt);

	return 0;
}

/*
int main()
{
	FILE *fp = fopen("wordfile","r");
	char arr[50];
	int cnt=0;

	if(fp==NULL)
	{
		printf("File not found....!\n");
		return 0;
	}

	while(fscanf(fp,"%s",arr) != EOF)
		cnt++;
	
	fclose(fp);
	printf("Total word count : %d\n",cnt);

	return 0;
}*/
