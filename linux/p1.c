# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int main()
{
	fork();
	puts("executed 1");
	fork();
	puts("executed 2");
	fork();
	puts("executed 3");
	fork();
	puts("executed 4"); // 2^no. of fork call

	return 0;
}
