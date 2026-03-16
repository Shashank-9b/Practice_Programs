# include <stdio.h>
void main()
{
	int i1=5,i2=2;
	float f;
	int i3;

	i3=i1/i2;
	f=i1/i2;
	printf("%d  %f\n",i3,f);  // 2 2.000000

	i3=i1/(float)i2;
	f=i1/(float)i2;
	printf("%d  %f\n",i3,f);  // 2 2.500000

}
