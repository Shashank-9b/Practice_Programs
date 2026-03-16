// remove all vowels in a string...
// i/p : "vector"
// o/p : "vctr"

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
                case 'E' : return 1;
                case 'I' : return 1;
                case 'O' : return 1;
                case 'U' : return 1;
        }
        return 0;
}

int main()
{
	char str[10];
	printf("enter string : ");
	gets(str);

	int i=0;
	while (str[i] != '\0')
       	{
        	if (isvowel(str[i])) 
            		memmove(&str[i], &str[i + 1], strlen(&str[i + 1]) + 1);
		else
        		i++; 
	}
	
	/*
        for( i=0;str[i];i++)
	{
		if(isvowel(str[i]))
		{
			int j;
                        for(j=i;str[j];j++)
			{
                                str[j]=str[j+1];
                        }
                        i--;

                        str[j]='\0';
                }
        }
	*/	

        printf("%s\n",str);

	return 0;
}
