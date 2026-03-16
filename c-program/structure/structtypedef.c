// structure typedef...

# include <stdio.h>

typedef struct reel
{
	char name[30];
	int followers;
}west;

int main()
{
	west ppl;

	printf("enter reelstar name : ");
	//scanf("%s",ppl.name);
	gets(ppl.name);
	printf("enter their followers : ");
	scanf("%d",&ppl.followers);

	printf("\nname : %s\n",ppl.name);
	printf("followers : %d\n",ppl.followers);


	return 0;
}
