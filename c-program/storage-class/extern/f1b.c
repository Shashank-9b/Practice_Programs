// f2 is dcelared again in file-2 ...
// but this is neverexecuted no much we call f2 if there is only 2 files...

# include <stdio.h>

void f2(void)
{
	extern int x,y;
	++x;
	++y;
        f1();

	printf("in f2 file2 x=%d y=%d\n",x,y);
}
