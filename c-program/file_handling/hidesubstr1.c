// hide the first occurrence of sub string in a file in each line...

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void *readfromfile(char *filename)
{
    char *p = NULL;
    FILE *fp = fopen(filename, "r");
    if (fp == NULL)
    {
        perror("File not found...");
        exit(0);
    }

    long size;
    fseek(fp, 0, SEEK_END);
    size = ftell(fp);
    fseek(fp, 0, SEEK_SET);

    p = calloc(1, size + 1);
    if (!p) 
    {
        printf("File is empty...");
        fclose(fp);
        exit(0);
    }

    fread(p, size, 1, fp);
    fclose(fp);

    return p;
}

void hidestr(char *buffer, const char *filename, const char *sub) 
{
    FILE *fp;
    char *p = strstr(buffer, sub);

    if (p == NULL)
    {
        printf("Substring not found...\n");
        free(buffer);
        exit(0);
    }

    memset(p, '*', strlen(sub));

    fp = fopen(filename, "w");
    if (fp == NULL) 
    {
        perror("File not found....");
        free(buffer);
        exit(0);
    }

    fwrite(buffer,1,strlen(buffer),fp);
    fclose(fp);
}

int main(int argc, char **argv)
{
    if (argc != 3) {
        printf("Inalid input......\n");
        exit(0);
    }

    char *buffer = readfromfile(argv[1]);
    hidestr(buffer, argv[1], argv[2]);
    free(buffer);

    return 0;
}
