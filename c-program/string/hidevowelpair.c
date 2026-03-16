// hiding the pair of vowels in a given string...
// i/p : str[] : "been"
// o/p : "b**n"

# include <stdio.h>
# include <string.h>

int isvowel(char ch)
{
	switch(ch)
	{
		case 'a' : return 1;
		case 'e' : return 1;
		case 'i' : return 1;
		case 'o' : return 1;
		case 'u' : return 1;
		case 'A' : return 1;
		case 'O' : return 1;
		case 'E' : return 1;
		case 'I' : return 1;
		case 'U' : return 1;
	}
	return 0;
}

void hidepairvowel(char *p, int len)
{
	for(int i=0; i<len; i++)
	{
		if(isvowel(p[i]) && isvowel(p[i+1]) )
		{
			p[i]='*';
			p[i+1]='*';
		}
	}
}

int main()
{
	char str[40];
	int len;
	printf("enter string : ");
	gets(str);
	len=strlen(str);

	hidepairvowel(str,len);
	printf("updated string : %s\n",str);

	return 0;
}
