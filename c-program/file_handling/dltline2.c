# include <stdio.h>
# include <string.h>
# include <stdlib.h>

void readfromfile(char *filename, int num)
{
	FILE *fp=fopen(filename,"r");
	int cnt=1,cnt1=1,i=0;
	char str[1000] = {0};
	char ch;

	if(fp==NULL)
	{
		printf("File not found...\n");
		return ;
	}
	while((ch=fgetc(fp)) != EOF)
	{
		if(ch=='\n')
			cnt++;
	}
	rewind(fp);
	printf("Line count : %d\n",cnt);

	if(num<1 || num>cnt)
	{
		printf("Invalid line number...\n");
		return ;
	}
	while((ch=fgetc(fp)) != EOF) 
	{
		if(ch=='\n')
			cnt1++;
		if(cnt1!=num)
		{
			str[i]=ch;
			i++;
		}
    	}
	
	printf("%s\n",str);
	fclose(fp);

	fp=fopen(filename,"w");
	int j=0;
	while(i) 
	{
		fputc(str[j],fp);
		i--;
		j++;
	}
	fclose(fp);
	printf("Line deleted successfully...\n");
}

int main(int argc, char **argv)
{
	if(argc != 3)
	{
		printf("Invalid input...\n");
		printf("req: (1)a.out (2)filename (3)line no. \n");
		return 0;
	}

	readfromfile(argv[1],atoi(argv[2]));

	return 0;
}
