# include <stdio.h>
void main()
{
	int x=10,y=20,z=5,i;
	i=x<y<z;
	int j=y<z;
	int k=x<y;
	printf("k = %d\n",k);
	printf("j = %d\n",j);
	printf("i = %d\n",i);
}
