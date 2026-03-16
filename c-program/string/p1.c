# include <stdio.h>
void main()
{
	char name[20];
	printf("enter string : ");
	scanf("%[^\n]s",name);
	for(int i=0; i<20; i++)
		printf("entered name : %c\n",name[i]);
}
