/*
         *
        * *
       *   *
      *     *
     * * * * *
*/

# include <stdio.h>
int main()
{
        int row,col;
        printf("Enter the Rows : \n");
        scanf("%d",&row);

        col = (row*2)-1;

        int a = row;
        int b = row;

        for (int i=1;i<=row;i++)
        {
                for(int j=1;j<=col;j++)
                {
                        if(j==a || j==b)
                                printf("* ");
                        else if(i==row)
                                printf("* ");
                        else
                                printf("  ");

                }
                a++;
                b--;
                printf("\n");
        }


        return 0;
}
