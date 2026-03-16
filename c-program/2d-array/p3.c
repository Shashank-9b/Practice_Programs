# include <stdio.h>

void printString(char (*)[], int);
void printPointer(char **, int);

int main()
{
	char str[][10] = {"int","char","void","float"}; // array of array
	char *ap[] = {"long","short","volatile","const"}; // array of pointers (ap is array of pointer to character)

	printf("%3lu, %3lu\n",sizeof(str),sizeof(ap));
	printf("%3lu, %3lu\n",sizeof(*str),sizeof(*ap));
	printf("%3lu, %3lu\n",sizeof(**str),sizeof(**ap));
	
	printf("\n%s, %s\n",str[2],ap[2]); // void, volatile
	printf("%4s, %s\n",&str[3][2],ap[2]+4); // oat, tile
	printf("%4c, %c\n",str[2][3],ap[1][3]); // 'd' from void and 'r' from short 

//	printf("\n%3lu, %3lu\n",str,ap);
//	printf("%3lu, %3lu\n",&str,&ap);
//	printf("%3lu, %3lu\n",*str,*ap);
//	printf("%3lu, %3lu\n",str+1,ap+1);
//	printf("%3lu, %3lu\n",str[1]+1,ap[1]+1);
//	printf("%15lu, %lu\n",str[3][3]+1,ap[2][3]+1); // 'a'+1='b' 98,98

	char (*p)[10] = str; // pointer to array of array
	char *q = str[0]; 
	char r = str[0][0];

	char **pp = ap;
	char *qq = ap[0];
	char rr = ap[0][0];

	printString(str, (sizeof(str)/sizeof(*str)) );
	printPointer(ap, (sizeof(ap)/sizeof(*ap)) );
	
	return 0;
}

void printString(char (*ptr)[10], int n)
{
	printf("\n");
	int i;
	printf("the elements of string array is: ");
	for(i=0; i<n; i++)
		printf("%s ",ptr[i]);
	printf("\n");
}

void printPointer(char **ptr, int n)
{
	int i;
	printf("the elements of pointer array is: ");
	for(i=0; i<n; i++)
		printf("%s ",ptr[i]);
	printf("\n");
}
