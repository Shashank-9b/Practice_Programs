// hinding the nth token in a string...
// i/p : "Hello everyone,today is sunday,a fun day"  n=4
// given : space and coma(,) are considered as a seperater...
// o/p : "Hello everyone,today ** sunday,a fun day"

# include <stdio.h>
# include <string.h>

int main()
{
	int size,num;
        int count=0;	
	printf("enter size of a character array : ");
	scanf("%d",&size);

	printf("nth string to be hide : ");
	scanf("%d",&num);
	char str[size];
	printf("enter string : ");
	gets(str);

	char *q=strdup(str);
	//char *q; 
	for(q=str; q=strtok(q ," "); q=NULL)
	{
		if(count==num)
		{
			while(*q)
			{
				*q='*';
				q++;
			}
			break;
		}
	}
	printf("new string : %s\n",str);

	return 0;
}
