# include <stdio.h>
# include <stdlib.h>
# include <string.h>

long size;

void cpytofile(char *buf, char *filename)
{
	FILE *fp = fopen(filename,"w");
	if(fp==NULL)
	{
		printf("File not found...\n");
		exit(0);
	}
	fwrite(buf,1,size,fp);
	
	fclose(fp);
}

void *readfromfile(char *filename)
{
	char *p = NULL;

	FILE *fp = fopen(filename, "r+");
	if(fp==NULL)
	{
		printf("File not found...\n");
		exit(0);
	}
	
//	long size;
	fseek(fp,0,2);
	size = ftell(fp);
	
	rewind(fp);
	
	p = calloc(sizeof(char),size);
	fread(p,1,size,fp);	
	
	return p;
	fclose(fp);
}

int main(int argc, char **argv)
{
	char *buf = NULL;
	if(argc != 3)
	{
		printf("Invalid input...\n");
		exit(0);
	}

	buf = readfromfile(argv[1]);
	cpytofile(buf,argv[2]);

	return 0;
}
