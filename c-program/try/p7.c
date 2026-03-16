# include <stdio.h>

int checkinput(char *);
int myatoi(char *);

int main()
{
	char str[10];
	int res = 0;

	printf("Enter Number : ");
	gets(str);

	/*while(1)
	{
		printf("Enter Number : ");
		gets(str);
		if(checkinput(str))
			printf("Invalid input...!\n");
		else
			printf("Valid input....!\n");
		break;
	}*/

	res = myatoi(str);
	printf("Number : %d\n",res);

	return 0;
}

/*int checkinput(char *p)
{
	while(*p)
	{
		if(!((*p>='0' && *p<='9') || (*p=='-') || (*p=='.')))
		{
			return 1;
		}
		p++;
	}
	return 0;
}*/

int myatoi(char *p)
{
	int num=0,sign=1;
	while(*p)
	{
		if(*p=='-')
		{
			sign = -1;
			p++;
		}
		if(*p=='.')
			break;
		num = num*10 + (*p-'0');
		p++;
	}
	return num*sign;
}
