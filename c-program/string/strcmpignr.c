# include <stdio.h>

int mystrcmpi(char *p,char *q)
{
        while(*p && *q)
        {
                if( (*p==*q) || (*p-*q==32) || (*p-*q==-32) )
                {
                        p++;
                        q++;
                }
                else
                {
                        return *p-*q;
                }
        }
        if(*p || *q)
                return *p-*q;

        return 0;
}

void main()
{
        char src[20]="";
        char dest[20]="xyz";
        int res;
        res=mystrcmpi(src,dest);

        if(res==0)
                printf("equal strings\n");
        else
                printf("not equal strings\n");
}
