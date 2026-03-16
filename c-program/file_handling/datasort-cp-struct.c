// coping structure data to file...
// and sort that data in ascending order...

# include <stdio.h>
# include <string.h>
# include <stdlib.h>

typedef struct
{
        char name[50];
        int roll;
}info;

void main(int argc, char **argv)
{
        if (argc != 2)
        {
                printf("chote barabar data dal na...\n");
                exit(0);
        }

        FILE *fp;
        fp = fopen(argv[1],"r+");
        if (fp == NULL)
        {
                printf("File not found...\n");
                exit(0);
        }

        info var[5],temp;

        printf("Enter the data for Student Info...\n");
        fprintf(fp,"\nOld Data : \n");
        for(int i=0; i<5; i++)
        {
                printf("Enter %d no. student name : ",i+1);
                scanf("%s",var[i].name);
                printf("Enter %d no. student id : ",i+1);
                scanf("%d",&var[i].roll);
                fprintf(fp,"%s %d\n",var[i].name,var[i].roll);
        }

        rewind(fp);
        for (int i = 0; i < 5; i++)
        {
                fscanf(fp, "%49s %d", var[i].name, &var[i].roll);
        }

        for(int i=0; i<5-1; i++)
        {
                for(int j=0; j<5-i-1; j++)
                {
                        if(var[j].roll > var[j+1].roll)
                        {
                                temp = var[j];
                                var[j] = var[j+1];
                                var[j+1] = temp;
                        }
                }
        }

        printf("\nSorted Student Info:\n");
        fprintf(fp,"\nUpdated Data : \n");
        for (int i = 0; i < 5; i++)
        {
                printf("Name: %s, Roll: %d\n", var[i].name, var[i].roll);
                fprintf(fp,"%s %d\n",var[i].name,var[i].roll);
        }
        fclose(fp);
}
