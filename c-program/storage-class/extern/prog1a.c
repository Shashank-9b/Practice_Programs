# include <stdio.h>

// int x; // works if global in another file
          // there is no need to make it as a extern

void disp()
{
	extern int x; // if local var then it is compulsory to make it as a extern
		      // otherwise it will take garbage valude

	printf("Hello from disp...\n");
	printf("from disp x=%d\n",x);
}
