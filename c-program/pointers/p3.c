# include <stdio.h>
int main()
{
	char c1='a',c2;
	int i1=10,i2;
	double d1=23.4,d2;

	char *cp=&c1;
	int *ip=&i1;
	double *dp=&d1;
        // all pointers holds only base/starting address...
       

	c2 = *cp;
	i2 = *ip;
	d2 = *dp;

	printf("c2=%c i2=%d d2=%lf \n",c2,i2,d2);

	return 0;
}
