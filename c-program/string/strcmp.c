// strcmp() ---> string compare...

# include <stdio.h>
# include <string.h>

int mystrcmp(char *str1, char*str2)
{
	//while(*str1 != '\0' && (*str1 == *str2))
	while(*str1 && (*str1 == *str2))
	{
		str1++;
		str2++;
	}
	return *str1-*str2;
}

int main()
{
	char str1[10],str2[10];
	printf("enter string-1 : ");
	gets(str1);
	printf("enter string-2 : ");
	gets(str2);
	//int res = mystrcmp(str1,str2);

	int res = strcmp(str1,str2);
	if(res > 0)
		printf("string-1 is greater than string-2 and the diff is %d\n",res);
	else if(res < 0)
		printf("string-2 is greater than string-1 and the diff is %d\n",res);
	else
		printf("both same and the diff is %d\n",res);

	return 0;
}
