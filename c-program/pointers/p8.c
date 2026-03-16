# include <stdio.h>
int main()
{
	unsigned int var = 0x12345678;
	char *p = &var;

	printf("var=%x\n",var);                                // 12345678
	printf("*p=%x\n",*p);                                  // 78
	printf("*p+1=%x\n",*p+1);                              // 79
	printf("*(p+1)=%x\n",*(p+1));                          // 56     
	printf("*(short int*)p+1=%x\n",*(short int*)p+1);      // 5679
	printf("*((short int*)p+1)=%x\n",*((short int*)p+1));  // 1234
	printf("*(short int*)(p+1)=%x\n",*(short int*)(p+1));  // 3456
	printf("*p++=%x\n",*p++);                              // 78
	printf("++*p=%x\n",++*p);                              // 57
	printf("*++p=%x\n",*++p);                              // 34
	printf("(*p)++=%x\n",(*p)++);                          // 35
	printf("i*--p=%x\n",*--p);                             // 57
	printf("var=%x\n",var);                                // 12355778

	return 0;
}
