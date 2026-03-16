# include <stdio.h>
# include <string.h>

void chk_pallindrome(char *p)
{
	int end = strlen(p)-1;
	int start = 0,flag = 0;

	while(start < end)
	{
		if(p[start] != p[end])
		{
			flag = 1;
			break;
		}
		start++;
		end--;
	}

	if(flag==0)
		printf("Pallindrome\n");
	else
		printf("not Pallindrome\n");
}

int main()
{
	char str[30];
	printf("Enter String : ");
	scanf("%s",str);
	
	chk_pallindrome(str);
	
	return 0;
}
