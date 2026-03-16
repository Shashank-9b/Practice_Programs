# include <stdio.h>
int main()
{
	int i1=10,i2;
	double d1=23.4,d2;
	void *ptr;

        ptr=(int*)&i1;
	i2=*(int*)ptr;

	ptr=(double*)&d1;
	d2=*(double*)ptr;

	printf("il=%d i2=%d \nd1=%lf d2=%lf \n",i1,i2,d1,d2);

	return 0;
}
