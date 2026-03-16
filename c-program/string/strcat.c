// strc(t) ---> string concat...

# include <stdio.h>
/*
int mystrncat(char *str1, char*str2, int n)
{
	int i=0;
        while(*str1)
                str1++;
        while((i<n) && *str2 != '\0')
        {
                *str1=*str2;
                str1++;
                str2++;
		i++;
        }
        *str1='\0';
}
*/
void mystrcat(char *p,char *q)
{
        while(*p)
        {
                p++;
        }
        while(*q)
        {
                *p=*q;
                p++;
                q++;
        }
        *p='\0';
}

void main()
{
        char src[20]="mySTRing";
        char dest[20]=" xyz";
        mystrcat(src,dest);
        puts(src);
        puts(dest);
}
