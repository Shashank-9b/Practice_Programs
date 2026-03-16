// strtok()... string token
// two arguments required...
// tokens --> words and delimiters --> token seperater(space/,/etc...)
// count no. of words in a string by using tokens which are seperated by delimiters...

# include <stdio.h>
# include <string.h>
int main()
{
        char str[40] = "wake up to reality..!";
        char *p;

        /*
        p=str;
        p=strtok(p," "); // inplace  of space it returns null character
        printf("main str : %s\n",str); // due to that main string ends at 1st delimiter(space/,/etc..)


        // accessing all tokens in a string
        for(p=str; p=strtok(p," "); p=NULL)
                printf("%s\n",p);

        // counting total tokens in a string...
        int count=0;
        for(p=str; p=strtok(p," "); p=NULL)
                count++;
        printf("total token count : %d\n",count);
        */

        // retriving our origianl string...
        int len=strlen(str);
        for(int i=0; i<len; i++)
        {
                if(str[i]=='\0')
                        str[i]=' ';
        }
        printf("main string : %s\n",str);

        return 0;
}
