// conerting first and last cahracter of a string token...
// i/p : str1[] = "abc kgF bcD"   o/p : "AbC KgF BcD"
// i/p : str2[] = "12c kgF bcd"   o/p : "ERROR...."
// if any number or special character is present then print erroe...

# include <stdio.h>
# include<string.h>

int valid(char *str) 
{
    for (int i = 0; str[i]; i++) 
    {
        if (str[i]>='0' && str[i]<='9')
            return 0; 	
    }
    return 1;
}

void update(char *ch, int len)
{
	if(ch[0]>='a' && ch[0]<='z')
		ch[0]=ch[0]-32;
	if(ch[len-1]>='a' && ch[len-1]<='z')
		ch[len-1]=ch[len-1]-32;
}

void convert(char *str)
{
	char *tok = strtok(str, " ");

	while(tok != NULL)
	{
		int len = strlen(tok);
		
		if(len>0)
			update(tok,len);
		
		tok = strtok(NULL, " ");
	}
}

int main()
{
	char str[50];
	printf("enter string : ");
	fgets(str,50,stdin);
	if(str[strlen(str)-1]='\n')
		str[strlen(str)-1]='\0';

	int len = strlen(str);
	int res;

	res=valid(str);
	if(!res)
	{
		printf("ERROR...\n");
		return 1;
	}
	convert(str);

	for(int i=0; i<len; i++)
	{
		if(str[i]=='\0')
			str[i]=' ';
	}
	printf("%s\n",str);

	return 0;
}
