# include <stdio.h>

void mystrlwr(char *p)
{
        while(*p)
        {
                if(*p>='A' && *p<='Z')
                        *p=*p+32;
                p++;
        }
}

int main()
{
        char str[20]="ShAshAnK";
        printf("str : %s\n",str);
        mystrlwr(str);
        printf("str : %s\n",str);

        return 0;
}
