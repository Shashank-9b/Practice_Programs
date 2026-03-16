// remove extra occurrences of alphabets in a string...
// i/p : "embedded"
// o/p : "embd"

#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);

    int len = strlen(str);

    // Remove the newline char whiz added by fgets
    if (str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }

    int index = 0;

    for (int i = 0; i < len; i++) {
        int is_duplicate = 0;

        for (int j = 0; j < index; j++)
       	{
            if (str[i] == str[j]) 
	    {
                is_duplicate = 1;
                break;
            }
        }
        if (!is_duplicate)
            str[index++] = str[i];
    }

    str[index] = '\0';
    printf("After: %s\n", str);

    return 0;
}
