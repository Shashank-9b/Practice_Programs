// count no of words from file and reverse all the words in a file...

# include <stdio.h>
# include <string.h>
# include <stdlib.h>

void revword(char *p)
{
        int i,j;
        char temp;
        i=0;
        j=strlen(p)-1;

        while(i<j)
        {
                temp=p[i];
                p[i]=p[j];
                p[j]=temp;

                i++;
                j--;
        }
}

void revline(char *filename)
{
        char str[100];
        FILE *fp;
        fp=fopen(filename,"r+");

        if(fp==NULL)
        {
                printf("File not found\n");
                exit(0);
        }

        while((fscanf(fp,"%s",str))!=EOF)
        {
                revword(str);
                fseek(fp,-strlen(str),1);
                fputs(str,fp);
        }
        fclose(fp);
}

void main(int argc, char **argv)
{
        if(argc != 2)
        {
                printf("bhadve pura input dal na...|^_^|\n");
                exit(0);
        }
        revline(argv[1]);
}
