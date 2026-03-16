// delete the lines between the given range from file....
// using command line argument...

# include <stdio.h>
# include <string.h>
# include <stdlib.h>

int cnt=0;

void *readfromfile(char *filename)
{
        char (*p)[100] = NULL;
        FILE *fp;
        char str[100];

        fp = fopen(filename,"r");
        if(fp==NULL)
        {
                printf("File not found...\n");
                exit(0);
        }
        while((fgets(str,100,fp))!=NULL)
        {
                p = realloc(p,(cnt+1)*sizeof(*p));
                strcpy(p[cnt],str);
                cnt++;
        }
        fclose(fp);
        return p;
}

void *dltline(char (*p)[100], int strt, int end)
{
        if(end>cnt || strt<=0)
        {
                printf("Invlaid line range...\n");
                exit(0);
        }
	
	int range = end-strt+1;
	int remainline = cnt - end;
	
	if(remainline > 0)
	{
        	memmove(p[strt-1], p[end], remainline * sizeof(*p));
	}

	cnt = cnt - range;
        p = realloc(p, cnt*sizeof(*p));
        return p;
}

void writetofile(char (*p)[100], char *filename)
{
        FILE *fp;
        int i;

        fp = fopen(filename,"w");
        for(i=0; i<cnt; i++)
        {
                fputs(p[i],fp);
        }
        fclose(fp);
}

void main(int argc, char **argv)
{
        char (*line)[100] = NULL;
        if(argc != 4)
        {
                printf("Invalid input... -.-|^_^|-.-\n");
                exit(0);
        }
        line = readfromfile(argv[1]);
        line = dltline(line, atoi(argv[2]), atoi(argv[3]));
        writetofile(line, argv[1]);
}
