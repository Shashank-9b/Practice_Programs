int printf (const char*, ...);
int scanf (const char*,...);

int main ()
{
	/*
	printf("ENter word :\n");

	int i;
	i = printf("shanks\n");
	printf("i = %d \n",i); */

	printf("Enter Any Word : ");

	char i;
	char ch;
	int j;

	scanf(" %c",&ch);
	i= ch;

	j = printf("NOF WORDS = %d\n",j);

	return 0;
}
