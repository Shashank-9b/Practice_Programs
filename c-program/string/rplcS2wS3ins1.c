// replace string s2 with string s3 in string s1..
// i/p : s1[] = "ABCDEABCDE"
// 	 s2[] = "ABC"
// 	 s3[] = "abcdefg"
// o/p : "abcdefgDEabcdefgDE"

# include <stdio.h>
# include <string.h>
# include <stdlib.h>

char *getstring(char **pp, int *nptr, FILE *fp)
{
	int i=0;
	char *p=NULL;
	do{
		p=realloc(p,i+1);
		p[i]=getchar(); // p[i]=fgetc(fp);
	}while(p[i++]!='\n');
	p[i-1]='\0';
	*nptr=i;
	*pp=p;
	return p;
}

int main()
{
	int n1,n2,n3;
	char*s1,*s2,*s3;

	printf("enter string s1 : ");
	getstring(&s1,&n1,stdin);
	printf("enter string s2 : ");
	getstring(&s2,&n2,stdin);		
	printf("enter string s3 : ");
	getstring(&s3,&n3,stdin);

	printf("supplied str : %s and bytes %d\n",s1,n1);	
	printf("supplied str : %s and bytes %d\n",s2,n2);	
	printf("supplied str : %s and bytes %d\n",s3,n3);	

	return 0;
}
