# include <stdio.h>
void main ()
{
	int a=5,b=0,c=-3,d=-1;
	d = ++a || ++b || ++c;  // 1(6-non-zero) || 1(bcoz pre increment) || 1 
	printf("%d\n",d);       // 1

	a=5,b=0,c=-3,d=-1;
	d = b++ && c++ || a++;  // 0 || 1(-1 is non zero) 
	printf("%d\n",d);       // 1
	
	a=5,b=0,c=-3,d=-1;
	d = ++b && ++c && ++a;  // 1 && 1(-2 non zero) && 1(6 non zero)
	printf("%d\n",d);       // 1 
	
	a=5,b=0,c=-3,d=-1;
	d = !a || !b;           // 1(-5 non zero) || skip
	printf("%d\n",d);       // 1
	 
	a=5,b=0,c=-3,d=-1;
	d = ~a || b;            // 1(bcoz -2 is non zero) || skip
	printf("%d\n",d);       // 1
	
	int x = -0;
	printf("%d\n",!x);      // 0 (-0! = +0)
}
