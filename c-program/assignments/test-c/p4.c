 # include <stdio.h>
int main()
{
	extern int i;
           
//	i=20;
//	printf("i = %d \n",sizeof(i));

	printf("i = %d \n",i);

	return 0;
}
int i = 20;
