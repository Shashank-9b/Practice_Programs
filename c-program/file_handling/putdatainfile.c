# include <stdio.h>
# include <string.h>
# include <stdlib.h>

int main(int argc, char **argv)
{
        if(argc != 2)
        {
                printf("invalid input...\n");
                exit(0);
        }

        FILE *fp;
        fp = fopen(argv[1],"a+");
        char str[100];
        int data=1;

        printf("Enter data to file : \n");

        while(data)
        {
                //printf("Enter data to file : \n");
                printf("(1)again want to enter data (2)stops taking input\n");

                printf("enter choice : ");
                scanf("%d",&data);

                if(data == 2)
                {
                        data = 0;
                        printf("file has stopped\n");
                        exit(0);
                }
                else
                {
                        data =1;
                        printf("enter data : ");
                        fgets(str,100,stdin);
                        fputs(str,fp);
                }
        }

        return 0;
}
