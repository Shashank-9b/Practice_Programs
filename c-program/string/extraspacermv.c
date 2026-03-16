# include <stdio.h>
# include <string.h>

void rmvextraspace(char *str)
{
	/*while(*str)
	{
		if(*str==' ' && *(str+1)==' ' && *(str+2)!=' ')
		{
			memmove(str,str+1,strlen(str));
			str++;
		}
		else if(*str==' ' && *(str+1)!=' ')
		{
			str++;
		}
		else if(*str==' ' && *(str+1)==' ')
		{
			memmove(str,str+2,strlen(str));
		}
		else
		{
			str++;
		}
	}*/

	char *p = str;
	while (*str)
	{
		if (*str == ' ' && *(str+1) == ' ')
			memmove(str, str+1, strlen(str));
		else
			str++;
	}
	if(p[0]==' ')
		memmove(p, p+1, strlen(p));
}

int main()
{
	char str[100];
	printf("Enter String : \n");
	fgets(str,100,stdin);
	str[strlen(str)-1]='\0';

	rmvextraspace(str);

	printf("After Removal of Extra Space : \n");
	printf("%s\n",str);

	return 0;
}
