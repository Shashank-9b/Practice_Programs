# include <stdio.h>
int main()
{
	char str[][10] = {"int","char","void","float"}; // array of array
	char *ap[] = {"long","short","volatile","const"}; // array of pointers (ap is array of pointer to character)

	printf("\n%3lu, %3lu\n",str,ap);
	printf("%3lu, %3lu\n",&str,&ap);
	printf("%3lu, %3lu\n",*str,*ap);
	printf("%3lu, %3lu\n",str+1,ap+1);
	printf("%3lu, %3lu\n",str[1]+1,ap[1]+1);
	printf("%15lu, %lu\n",str[3][3]+1,ap[2][3]+1); // 'a'+1='b' 98,98

		
	return 0;
}
