// check whether the given string is palindrome or not....
// i/p : str[] = "madam"
// o/p : pallindrome...

# include <stdio.h>
# include <string.h>

void pallindrome(char *str, int len)
{
	int p=0;
	int q=len-1;	
	printf("len %d\n",len);

	while(p<q)
	{
		if(str[p]!=str[q]){
			printf("not palindrome...\n");
			return ;
		}
		p++;
		q--;
	}
	printf("palindrome...\n");
}

int main()
{
	char str[40];
	printf("enter string : ");
	gets(str);
	int len=strlen(str);

	pallindrome(str,len);

	return 0;
}
