// avoid padding of structure using __attribute__((packed)) 

# include <stdio.h>

typedef struct __attribute__((packed))
{
	int x;
	char ch;
	int y;
	char ch2;
}try;

int main()
{
	try var;

	printf("struct size: %ld\n",sizeof(var)); // without attribute size is 16
						  // with  attribute size is 10

	return 0;
}
