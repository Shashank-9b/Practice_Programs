// strstr() --> searchs substring from string larger string...
// if found then returns first occurrance location...
// else returns NULL...

#include <stdio.h>

char *mystrstr(char *haystack, char *needle)
{
    if (!*needle) 
    	    return haystack;

    while (*haystack)
    {
        char *h = haystack;
        char *n = needle;

        while (*h && *n && *h == *n)
        {
            h++;
            n++;
        }
        if (!*n)
            return p;//haystack;
        haystack++;
    }
    return NULL;
}

int main()
{
    char str[100], substr[100], *result;

    printf("Enter the string: ");
    gets(str);

    printf("Enter the substring: ");
    gets(substr);

    result = mystrstr(str, substr);

    if (result)
        printf("Substring found at position: %ld\n", result - str + 1);
    else
        printf("Substring not found.\n");

    return 0;
}
