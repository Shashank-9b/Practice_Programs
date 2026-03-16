// counting the number of palindromes in a given string...
// i/p : str[] = "may i came in mam"
// o/p : 2 (i and mam both are pallindrome)

# include <stdio.h>
# include <string.h>

int palindrome(char *str, int len)
{
	int p=0;
        int q=len-1;

        while(p<q)
        {
                if(str[p]!=str[q])
		{
                        return 0;
                }
                p++;
                q--;
        }
        return 1;
}

void chkpalindrome(char *mainstr)
{
	int count=0;
	char *tok = strtok(mainstr, " ");
	while(tok != NULL)
	{
		int len = strlen(tok);
		if(len > 0 && palindrome(tok,len))
			count++;
	
		tok = strtok(NULL, " ");
	}
	printf("palindrome count : %d\n",count);
}

int main()
{
	char str[50];
	printf("enter string : ");
	fgets(str,50,stdin);
	if(str[strlen(str)-1]='\n')
		str[strlen(str)-1]='\0';

	chkpalindrome(str);

	return 0;
}
