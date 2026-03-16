# include <stdio.h>

void mystruwr(char *p)
{
        while(*p)
        {
                if(*p>='a' && *p<='z')
                        *p=*p-32;
                p++;
        }
}

int main()
{
        char str[20]="ShAshAnK";
        printf("str : %s\n",str);
        mystruwr(str);
        printf("str : %s\n",str);

        return 0;
}
