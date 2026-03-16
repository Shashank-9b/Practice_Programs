// count no. of characters, words and lines in a file...

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
char * readFromFile(char *filename)
{
        FILE *fp;
        char *p=NULL;
        fp=fopen(filename,"r");
        if(fp==NULL)
        {
                printf("%s is not found\n",filename);
                exit(0);
        }

        fseek(fp,0,2);
        long size=ftell(fp);
        rewind(fp);
        p=calloc(1,size+1);
        fread(p,size,1,fp);
        p[size]='\0';
        return p;

}
long allOccOfChar(char *p,char ch)
{
        long cnt=0;
        while(p=strchr(p,ch))
        {
                cnt++;
                p++;
        }
        return cnt;
}

int main(int argc, char *argv[])
{
        char *buf=NULL;
        long ccnt=0,lcnt=0,wcnt=0;
        if(argc!=2)
        {
                printf("exe filename\n");
                printf("bhadve pura input de na...\n");
                exit(0);
        }
        else
        {
                buf=readFromFile(argv[1]);
                lcnt=allOccOfChar(buf,'\n');
                wcnt=allOccOfChar(buf,32);
                wcnt+=lcnt;
                ccnt=strlen(buf);
                printf("line count : %ld\nword count : %ld\nchar count : %ld\n",lcnt,wcnt,ccnt);
        }
}
