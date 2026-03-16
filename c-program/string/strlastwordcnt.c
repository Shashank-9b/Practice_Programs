// counting lenth of last word in a string...
// i/p : "This is vector India"
// o/p : 5
// explanation : India has "five" characters

# include <stdio.h>
# include <string.h>

int cntstr(char *str)
{
	int len;
        char *tok = strtok(str, " ");
        while(tok != NULL)
        {
                len = strlen(tok);
                tok = strtok(NULL, " ");
        }

	return len;
}

int main()
{
	char str[100];
	printf("enter string : ");
	gets(str);

	int length;
	length=cntstr(str);
	printf("last word length is  : %d\n",length);

	return 0;
}
