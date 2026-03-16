// inserting the string s2 in the mid of string s1...
// i/p : s1[] = "abcdef" s2[] = "xyz"
// o/p : "abcxyzdef"

# include <stdio.h>
# include <string.h>

void addmidstr(char *s1, char *s2, int len1, int len2)
{
	int mid=len1/2;
	for(int i=len1; i>=mid; i--)
	{
		s1[i+len2]=s1[i];
	}
	for(int i=0; i<len2; i++)
	{
		s1[mid+i]=s2[i];
	}
}

int main()
{
        char s1[40],s2[40];
	printf("enter string1 : ");
	gets(s1);
	printf("enter string2 : ");
	gets(s2);
	
	int len1=strlen(s1);
	//int mid=len/2;
	int len2=strlen(s2);
	//strncat(s1+mid,s2,len2);
	addmidstr(s1,s2,len1,len2);
	
	puts(s1);
	puts(s2);

        return 0;
}
