// check whether the given string is palindrome or not by removing perticular character....
// i/p : str[] = "aaab"
// o/p : pallindrome... after removing b at 3

# include <stdio.h>
# include <string.h>

void pallindrome(char *str, int len)
{
	int p=0;
	int q=len-1;
        int mid=q/2;	
	int flag;
	printf("len %d\n",len);

	while(p<q)
	{
		if(str[p]!=str[q]){
			flag=1;
			if(p < mid )
				p++;
			else
				q--;
		}
		else{
			flag=0;
			p++;
			q--;
		}
	}
	if(flag)
		printf("not palindrome...\n");
	else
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
