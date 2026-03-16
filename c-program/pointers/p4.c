# include <stdio.h>
int main()
{
	int i1=10,i2;
	double d1=23.4,d2;
	char *ptr;

	//ptr=&i1; // gives warning as incompatibable pointer type
	//i2=*ptr; // to avoid that we do typecasting of compatiable pointer
	//ptr=&d1; // bcoz it will stores half of an address
	//d2=*ptr; // due to that undefined data will be get printed
	

        ptr=(char*)&i1;
	i2=*(int*)ptr;

	ptr=(char*)&d1;
	d2=*(double*)ptr;

	printf("il=%d i2=%d \nd1=%lf d2=%lf \n",i1,i2,d1,d2);

	return 0;
}
