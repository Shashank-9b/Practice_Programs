// structure member initilization after the structure declaration...

# include <stdio.h>
# include <string.h>

struct cricket
{
	char name[30];
	int jersy;
};

int main()
{
	struct cricket player;

	player.jersy=45;
	strcpy(player.name,"Rohit Sharma");

	printf("player name : %s\n",player.name);
	printf("player jersy : %d\n",player.jersy);

	return 0;
}
