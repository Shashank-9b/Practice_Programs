// if the we assign same strings to two different pointers then they both becomes one...
// i.e. one of them becomes constant...
// thats why they shows same address...

# include <stdio.h>

void main()
{
	char name[] = {'H','I','T','M','A','N','\0'};
	char *fname1 = "ROHITS";
	char *fname2 = "VIRATK";
	char *fname3 = "ROHITS";

	printf("name : %p\n",name);
	printf("fname1 : %p\n",fname1);
	printf("fname2 : %p\n",fname2);
	printf("fname3 : %p\n",fname3);

}
