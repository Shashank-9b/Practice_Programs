// structure member initilization alog the structure declaration...

# include <stdio.h>

struct cricket
{
	char name[30];
	int jersy;
}player = {"Rohit Sharma",45};

int main()
{
	//struct cricket player = {"Rohit Sharma",45};

	printf("player name : %s\n",player.name);
	printf("player jersy : %d\n",player.jersy);

	return 0;
}
