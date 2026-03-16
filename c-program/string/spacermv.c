# include <stdio.h>
# include <string.h>

void rmvspace(char *str)
{
	while(*str)
	{
		if(*str==' ')
			memmove(str,str+1,strlen(str));
		else
			str++;
	}
}

int main()
{
	char str[50];
	printf("Enter String : \n");
	fgets(str,50,stdin);
	str[strlen(str)-1] = '\0';

	rmvspace(str);

	printf("After removel of space : \n");
	printf("%s\n",str);

	return 0;
}
