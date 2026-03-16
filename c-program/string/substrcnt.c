# include <stdio.h>
# include <string.h>

int main()
{
	char str[100];
	char sub[50];
	int cnt=0;

	printf("Enter String : \n");
	scanf("%[^\n]",str);
	printf("Enter Sub String : \n");
	scanf("%s",sub);

	char *p = str;
	while((p = strstr(p,sub))!=NULL)
	{
		cnt++;
		p = p+strlen(sub);
	}

	printf("Sub string cnt : %d\n",cnt);

	return 0;
}
