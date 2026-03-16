# include <stdio.h>
# include <string.h>

void rev(char *str)
{
	int len = strlen(str)-1;
	int i=0;

	while(i<len)
	{
		char ch = str[i];
		str[i] = str[len];
		str[len] = ch;

		i++;
		len--;
	}
}

int main()
{
	char str[100];
	char sub[50],*ch;
	int cnt=0;

	printf("Enter String : \n");
	scanf("%[^\n]",str);
	printf("Enter Sub String : \n");
	scanf("%s",sub);
	
	int len = strlen(str);

	ch = strtok(str," ");
	while(ch != NULL)
	{
		if(strcmp(ch,sub)==0)
		{
			++cnt;
			if(cnt%2!=0)
				memset(ch,'*',strlen(ch));
			else
				rev(ch);
		}
		ch = strtok(NULL," ");
	}
	
	for(int i=0; i<len; i++)
	{
		if(str[i]=='\0')
			str[i]=' ';
	}

	printf("Word Count : %d\n",cnt);
	printf("Updated String : \n%s\n",str);

	return 0;
}
