// check whether the machine is little endian or big endian...

# include <stdio.h>
int main()
{
	int num=1;
	char *ptr = (char*)&num;

	if(*ptr ==1)
		printf("little-endian machine\n");
	else
		printf("big-endian machine\n");

	return 0;
}
