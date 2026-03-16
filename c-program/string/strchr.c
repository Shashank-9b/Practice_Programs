// strchr() --> string character search function...
// this function returns 1st occurrance ddress location if char found...
// else returns null...

# include <stdio.h>
//# include <string.h>

char *mystrchr(char *p, char q)
{
	while(*p)
	{
		if(*p==q)
			return p;
		p++;
	}
	return NULL;
}

int main()
{
	char str[30],ch,*p;
	printf("enter string : ");
	fgets(str, sizeof(str), stdin);

	printf("enter charcter which you want to search : ");
	ch=getchar();
	//p=strchr(str,ch);
	p=mystrchr(str,ch);
	if(p==NULL) 
		printf("not found...\n");
	else
		printf("found at %ld\n",p-str+1);

	return 0;
}
