// converting number to string from a given string...
// i/p : str[] = "we live in 21st centuary"
// o/p : "we live in twoonest centuary"

#include<stdio.h>
#include<string.h>

char* find_string(char *p)
{
	switch(*p)
 	{
 		case '0': return "zero";
 		case '1': return "one";
		case '2': return "two";
 		case '3': return "three";
 		case '4': return "four";
 		case '5': return "five";
 		case '6': return "six";
 		case '7': return "seven";
 		case '8': return "eight";
 		case '9': return "nine";
 	}
}

int main()
{
	char str[50];
 	printf("Enter str : ");
	fgets(str,50,stdin);
 	if(str[strlen(str)-1]=='\n')
 		str[strlen(str)-1]='\0';
 	
	char *ptr1=str;
 	char *ptr2;
 	while(*ptr1)
 	{
 		if(*ptr1>='0' && *ptr1<='9')
 		{
 			ptr2=find_string(ptr1);
 			memmove(ptr1,ptr1+1,strlen(ptr1+1)+1);
	 		memmove(ptr1+strlen(ptr2),ptr1,strlen(ptr1)+1);
 			strncpy(ptr1,ptr2,strlen(ptr2));
 		}
 		ptr1++;
 	}
 	printf("updated str:%s\n",str);
}
