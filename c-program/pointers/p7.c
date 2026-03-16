# include <stdio.h>
void fun();

int main()
{
	int x=10;
	int y;

	scanf("%d",&x);

	int *p1=&x;
  //      int *p2=0x7ffff92fe29c;
  
	printf("*p1 = %d \n",*p1);
	printf("p1 = %p \n",p1);
         fun();
//	printf("*p2 = %d \n",*p2);
//	printf("p2 = %p \n",p2);

	return 0;
}

const void fun()
{
	int *ptr=(int*)malloc(10);
}
