# include <stdio.h>
# include <string.h>

int main()
{
	char str[20];
	printf("Enter String : ");
	scanf("%s",str);

	int len=strlen(str);
	int i=0,j=len-1;

	while(i<j)
	{
		char tep = str[i];
		str[i] = str[j];
		str[j] = tep;

		i++;
		j--;
	}

	printf("rev : %s \n",str);
	
	return 0;
}
