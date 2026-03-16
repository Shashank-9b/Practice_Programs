// counting lenth of a string using predefined and userdefined function....

# include <stdio.h>

void mystrlen(char *p)
{
        int count=0;
        /*
        while(*p)
        {
                count++;
                p++;
        }
        */

        //----OR----
TEST :  if(*p!=0)
        {
                count++;
                p++;
                goto TEST;
        }
        printf("count : %d\n",count);
}

void main()
{
        char str[20]="mySTRing";
        mystrlen(str);
}
