// inserting the 2nd string at a perticular position of string1...
// i/p : str1:"abcd" str2:"hello" pos=3
// o/p : str1: "abchellod" 
// without changing the string2...

# include <stdio.h>
# include <string.h>

int main()
{
	char *str1[10], *str2[10];
	printf("enter string1 : ");
	gets(str1);
	printf("enter string2 : ");
	gets(str2);

	int pos;
	printf("enter position : ");
	scanf("%d",&pos);

	int len1=strlen(str1);
	int len2=strlen(str2);
	printf("len1 = %d\n",len1);
	printf("len2 = %d\n",len2);

	if(pos>len1 || pos<=0)
	{
		printf("invalid position...\n");
		return 0;
	}
 
	memmove(str1+pos len2, str1+pos, len1-pos+1);
        strncpy(str1+pos, str2, len2);
	//memmove(str1+pos+len2, str1+pos, strlen(str1+pos)+1);
	//strncpy(str1+pos, str2, len2);

	printf("str1 after : %s\n",str1);
	printf("str2 after : %s\n",str2);

	return 0;
}
