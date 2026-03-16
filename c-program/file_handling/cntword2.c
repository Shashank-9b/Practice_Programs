// count number of words in a file....

# include <stdio.h>
# include <string.h>
# include <stdlib.h>

void readfromfile(char *filename)
{
    FILE *fp = fopen(filename, "r");
    if (fp == NULL)
    {
        printf("File not found...\n");
        exit(0);
    }

    fseek(fp, 0, SEEK_END);
    long size = ftell(fp);
    rewind(fp);

    char *p = calloc(size + 1, sizeof(char));
    if ( p == NULL)
    {
        printf("File is empty...\n");
        fclose(fp);
        exit(0);
    }

    int cnt = 0;
    while (fscanf(fp, "%s", p) != EOF)
    {
        cnt++;
    }

    printf("Word Count: %d\n", cnt);

    free(p);
    fclose(fp);
}

int main(int argc, char **argv)
{
	if(argc != 2)
	{
		printf("Invalid input...\n");
		exit(0);
	}

	readfromfile(argv[1]);

	return 0;
}
