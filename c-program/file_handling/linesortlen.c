// sort the file based on the each line length...
// sort in ascending order...

# include <stdio.h>
# include <string.h>
# include <stdlib.h>

int cnt=0;
FILE *fp;

void sortlines(int *arrlen, char **line)
{
	int temp;
	char ch[100];

	for(int i=0; i<cnt-1; i++)
	{
		for(int j=0; j<cnt-i-1; j++)
		{
			if(arrlen[j] > arrlen[j+1])
			{
				temp = arrlen[j];
				arrlen[j] = arrlen[j+1];
				arrlen[j+1] = temp;
			
				strcpy(ch,line[j]);
				strcpy(line[j],line[j+1]);
				strcpy(line[j+1],ch);
			}
		}
	}
	for(int i=0; i<cnt; i++)
		fputs(line[i],fp);
	fclose(fp);
}

void readfile(char *filename)
{
	char *line[100],str[100];
        
	fp=fopen(filename,"r+");
	if(fp==NULL)
	{
		printf("file not found\n");
		exit(0);
	}
        
	while(fgets(str,100,fp)!=NULL)
	{
                line[cnt]=malloc(strlen(str)+1);
                strcpy(line[cnt],str);
		cnt++;
        }

	fseek(fp,0,0);
	
	int arrlen[cnt];
	for(int i=0; i<cnt; i++)
		arrlen[i]=strlen(line[i]);
	
	sortlines(arrlen,line);
}

void main(int argc, char **argv)
{
        if(argc != 2)
        {
                printf("Invalid input...\n");
                printf("Required Input : (1)./a.out (2)filename\n");
                exit(0);
        }
 
 	readfile(argv[1]);
}
