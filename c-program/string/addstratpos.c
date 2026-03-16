// inserting the string s2 at a perticular position of string s1...
// i/p : s1[] = "abcdef" s2[] = "xyz"  pos=3
// o/p : "abcxyzdef"

# include <stdio.h>
# include <string.h>

void addmidstr(char *s1, char *s2, int len1, int len2, int pos)
{
	for(int i=len1; i>=pos; i--)
	{
		s1[i+len2]=s1[i];
	}
	for(int i=0; i<len2; i++)
	{
		s1[pos+i]=s2[i];
	}
}

int main()
{
        char s1[40],s2[40];
	int pos;
	printf("enter string1 : ");
	gets(s1);
	printf("enter string2 : ");
	gets(s2);
	printf("enter position you want to add a string : ");
	scanf("%d",&pos);
	
	int len1=strlen(s1);
	int len2=strlen(s2);
	addmidstr(s1,s2,len1,len2,pos);
	
	puts(s1);
	puts(s2);

        return 0;
}
