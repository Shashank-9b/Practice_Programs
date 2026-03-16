// check whether the given string is anagram or not...
// its only works/checks the alphabets also ignores case...
// ignores the special character and numerical values but occurrance of character is not allowed...
// eg. "aabccdd" not allowed bcz "acd" are repeated...
// i/p : s1 : "race" s2 : "care"   o/p : anagram...
// because all alphabets are present in 2nd string...
// i/p : s1 : "ABcd.xyz*" s2 : "axyBDZ*1.c"  o/p : anagram... 

# include <stdio.h>
# include <string.h>

void rmvalpha(char *p)
{
	while(*p)
        {
                if( !((*p>='A' && *p<='Z') || (*p>='a' && *p<='z')) )
                        memmove(p,p+1,strlen(p+1)+1);
                else
                        p++;
        }
        return ;
}

void strupr(char *p)
{
        while(*p)
        {
                if(*p>='a' && *p<='z')
                        *p=*p-32;
                p++;
        }
        return ;
}

void strsort(char *p)
{
        for(int i=0; i<(strlen(p))-1; i++)
        {
                int flag=0;
                for(int j=0; j<(strlen(p))-1-i; j++)
                {
                        if(p[j] > p[j+1])
                        {
                                char temp = p[j];
                                p[j] = p[j+1];
                                p[j+1] = temp;
                                flag=1;
                        }
                }
                if(flag==0)
                        break;
        }
        return ;
}

int main()
{
        char s1[20],s2[20];
        int len1,len2,res;
	printf("enter string-1: ");
	gets(s1);
	printf("enter string-2: ");
	gets(s2);

	char *p=strdup(s1);
	char *q;
	q=strdup(s2);

	rmvalpha(p);
	//strupr(p);
	strsort(p);
	strupr(p);

	rmvalpha(q);
	//strupr(q);
	strsort(q);
	strupr(q);

	printf("before s1 : %s\n",s1);
	printf("before s2 : %s\n",s2);	
	printf("converted p : %s\n",p);
	printf("converted q : %s\n",q);
	
	if(strcmp(p,q)==0)
		printf("---------------The strings are anagram---------------\n");
	else
		printf("---------------The strings are not anagram-----------\n");

	free(p);
	free(q);

	return 0;
}
