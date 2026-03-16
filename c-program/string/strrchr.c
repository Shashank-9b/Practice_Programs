// strrchr() --> string character search function...
// this function returns last occurrance address location if char found...
// else returns null...

# include <stdio.h>
//# include <string.h>

char *mystrrchr(char *p, char q)
{
	char *idx=NULL;
	while(*p)
	{
		if(*p==q)
		{
			idx=p;
		}
		p++;
	}
	return idx;
}

int main()
{
	char str[30],ch,*p;
	printf("enter string : ");
	fgets(str, sizeof(str), stdin);

	printf("enter charcter which you want to search : ");
	ch=getchar();
	//p=strchr(str,ch);
	p=mystrrchr(str,ch);
	if(p==NULL) 
		printf("not found...\n");
	else
		printf("found at %ld\n",p-str+1);

	return 0;
}
