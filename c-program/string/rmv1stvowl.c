// wap to remove first vowel in a string...
// i/p : str = "vector"
// o/p : "vctor"

# include <stdio.h>
# include <string.h>
int isvowel(char ch)
{
	switch(ch)
	{
		case 'a':
		case 'e':
		case 'i':
		case 'o':
		case 'u':
		case 'A':
		case 'E':
		case 'I':
		case 'O':
		case 'U': return 1;
	}
	return 0;
}

int main()
{
	char str[10];
	printf("enter string : ");
	gets(str);

	int i,flag;
        for(i=0; str[i]; i++)
	{
		if(isvowel(str[i]))
			break;
	}
	if(str[i])
		memmove(str+i, str+i+1, strlen(str+i+1)+1);

	/*
	for(i=0; str[i]; i++)
	{
		if(isvowel(str[i]))
			flag=1;
	        if(flag)
			str[i]=str[i+1];
	}
	*/
	printf("after : %s\n",str);

	return 0;
}
