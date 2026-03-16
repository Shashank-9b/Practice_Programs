// declaring two same functions...
// by making one of them as static...
// f2 is declared in file-1 as static...

# include <stdio.h>
int x=10;
int y=10;

void f1(void);
static void f2(void);

int main()
{
	printf("main start x=%d y=%d\n",x,y);
	f1();
	f2();
	f2();
	printf("lastly x=%d y=%d\n",x,y);

	return 0;
}

void f1(void)
{
	++x;
	++y;
        f2();
	printf("in f1 x=%d y=%d\n",x,y);
}

static void f2(void)
{
	++x;
	++y;

	printf("in f2 file1 x=%d y=%d\n",x,y);
}
