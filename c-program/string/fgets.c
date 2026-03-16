// it also reads whitespace while taking input from user...
// the fets prints only array size charcters...
// it don't gives error like "gets"...
// but the only difference is that it replaces last character with "\0"...
// whether that charcter is whitespace or any character...

# include <stdio.h>

void myfgets(char *ptr, int n)
{
	int i=0;
	do
	{
		ptr[i] = getchar();
	}while((i<(n-1)) && (ptr[i++]!='\n'));
	ptr[i]='\0';
}

int main()
{
	char name[6];
	printf("enter name : ");
	//fgets(name,6,stdin);
	
	myfgets(name,6);

	printf("printed name : %s\n",name);

	return 0;
}
