/*
     
    * * * * * * *
    * * *   * * *
    * *       * *
    *           *

*/

# include <stdio.h>
int main()
{
    int row, col;
    printf("Enter the Rows: \n");
    scanf("%d", &row);

    col = (row * 2) - 1;

    for (int i=0; i<row; i++)
    {
        for (int j=0; j<col; j++) 
	{
            if (j < row-i || j >= row+i - 1)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }

    return 0;
}

