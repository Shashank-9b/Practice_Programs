// replace repeated occurrance of s2 in larger string in reverse order...
// i/p : s1 : "abcdbcabcda"  s2 : "bcd"
// o/p : s1 : "adcbbcadcba"  all repeated "bcd" are replaced with rev "dcb"

# include <stdio.h>
# include <string.h>

char *strrev(char *p)
{
	static char rev[10];
	static int i,j;
	j=strlen(p)-1;

	if(i>0)
		return rev;

	while(j>=0)
	{
		rev[i]=p[j];
		++i;
		--j;
	}
	return rev;
}

int main()
{
	char s1[40]="ABCDEABCDEF";
	char s2[10]="BCDE";
	char *p, *q, *temp;

	printf("before s1 : %s\n",s1);
	printf("before s2 : %s\n",s2);

	int len = strlen(s2);	

	for(temp=s1; temp=strstr(temp,s2); temp+=len)
	{
		strncpy(temp,strrev(s2),len);
	}
	
	/*
        //by swapping and using two extra pointers for start and end of string to replace...
	for(temp=s1; temp=strstr(temp,s2); temp+=len)
	{
		p=temp;
		q=temp+len-1;

		while(p<q)
		{
			(*p)^=(*q)^=(*p)^=(*q); // swapping p and q
			p++;
			q--;
		}
	}*/
	puts(s1);
	puts(s2);

	return 0;
}
