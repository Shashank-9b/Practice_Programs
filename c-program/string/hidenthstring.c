# include <stdio.h>
# include <string.h>

# define max 100

void hidestr(char *str, int n)
{
	int len=strlen(str);
	char *tok = strtok(str," ");
	int cnt=0;

	while(tok)
	{
		if(cnt==n)
			memset(tok,'*',strlen(tok));
		
		tok = strtok(NULL," ");
		cnt++;
	}

        for(int i=0; i<len; i++)
        {
                if(str[i]=='\0')
                        str[i]=' ';
        }
}

int main()
{
	char str[max];
	printf("Enter String : \n");
	fgets(str,max,stdin);
	str[strlen(str)-1]='\0';

	int n;
	printf("Enter Nth No. : ");
	scanf("%d",&n);

	hidestr(str,n-1);

	printf("After Hiding nth String : \n");
	printf("%s\n",str);

	return 0;
}
