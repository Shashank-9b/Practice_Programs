// avoid padding of structure using # pragma pack(1)

# include <stdio.h>
# pragma pack(1)

typedef struct
{
	int x;
	char ch;
	int y;
	char ch2;
}try;

int main()
{
	try var;

	printf("struct size: %ld\n",sizeof(var)); // without #pragma size is 16
						  // with #pragmapack(1) size is 10

	return 0;
}
