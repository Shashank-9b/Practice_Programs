# include <stdio.h>

int main()
{
	unsigned short int v = 0;
	printf("v = %hu \n",v);   // 0
	
        --v;
        printf("v = %hu \n",v);	  // 65535
	printf("v = %hd \n",v);   // -1 bcoz it considers signed value due to '%d'
	return 0;
}
