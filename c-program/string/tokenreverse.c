# include <stdio.h>
# include <string.h>

void revword(char *str)
{
	int i,j;
	int len = strlen(str);
	char *tok = strtok(str," ");
	while(tok)
	{
		j = strlen(tok)-1;
		i=0;
		while(i<j)
		{
			char ch = tok[i];
			tok[i] = tok[j];
			tok[j] = ch;

			i++;
			j--;
		}
		tok = strtok(NULL," ");
	}

	for(int i=0; i<len; i++)
	{
		if(str[i]=='\0')
			str[i]=' ';
	}
}

int main()
{
	char str[100];
	printf("Enter String : \n");
	fgets(str,100,stdin);
	str[strlen(str)-1]='\0';

	revword(str);

	printf("After Each Word Reverse : \n");
	printf("%s\n",str);

	return 0;
}
