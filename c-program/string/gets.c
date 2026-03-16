// gets reads white space while input from user...
// but the main drawback is that it replaces new line to null character i.e.("\0")...
// if the size is graeater than array size then it gives "stack smashing error"...

# include <stdio.h>

void mygets(char *p)
{
	int i=0;
	do
	{
		p[i]=getchar();
	}while(p[i++] != '\n');
	p[i-1]='\0';
}

int main()
{
	char name[6];
	printf("enter name : ");
//	gets(name);
        mygets(name);

	printf("entered name : %s\n",name);
	//puts(name);

	return 0;
}
