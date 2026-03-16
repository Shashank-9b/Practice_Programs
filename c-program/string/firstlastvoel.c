// printing the words which has first and last character as a vowel from a string...
// i/p : str[] = "india is my country"
// o/p : "india"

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

void chkvowel(char *mainstr) 
{
    char *token = strtok(mainstr, " "); 

    while (token != NULL) 
    {
        int len = strlen(token);

        if (len > 0 && isvowel(token[0]) && isvowel(token[len - 1])) 
	{
            printf("%s\n", token);
        }

        token = strtok(NULL, " ");
    }
}

int main()
{
	char str[50];
	char str[60];
	printf("enter string : ");
	gets(str);

	//int len = strlen(str);

	chkvowel(str);

	return 0;
}
