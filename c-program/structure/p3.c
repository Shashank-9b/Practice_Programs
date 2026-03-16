// copying the values from one structure variable to other...
// this can be achieved by 4 ways,  
// 				     1) by direct assigning
// 				     2) member by member copy of structure values
// 				     3) by memcpy() 
// 				     4) by  memmove()

# include <stdio.h>
# include <string.h>

struct player
{
	char name[20];
	int jersey;
};

int main()
{
	int size=4;
	struct player info[size];

	strcpy(info[0].name, "Rohit Shana");
    	info[0].jersey = 45;

    	strcpy(info[1].name, "Boom Raahhh");
    	info[1].jersey = 93;

    	strcpy(info[2].name, "Kunfu Pandya");
    	info[2].jersey = 33;
    	
	strcpy(info[3].name, "Sky");
    	info[3].jersey = 63;

	/*---- (1) copy values by direct assigning ----*/
	struct player ofcricket;
        ofcricket = info[0];
	printf("---------------------------------------------\n");
	printf("          player name : %s\n",ofcricket.name);
	printf("          player jersey : %d\n",ofcricket.jersey);	
	printf("---------------------------------------------\n");

	/*---- (2) member by memeber copy of structure values ----*/
	struct player ofcricket1;
	strcpy(ofcricket1.name, info[1].name);
	ofcricket1.jersey = info[1].jersey;
	printf("          player name : %s\n",ofcricket1.name);
	printf("          player jersey : %d\n",ofcricket1.jersey);	
	printf("---------------------------------------------\n");

	/*---- (3) by memcpy() ----*/
	struct player ofcricket2;
	memcpy(&ofcricket2.name, &info[2].name, strlen(info[2].name));
	memcpy(&ofcricket2.jersey, &info[2].jersey, sizeof(info[2].jersey));
	printf("          player name : %s\n",ofcricket2.name);
	printf("          player jersey : %d\n",ofcricket2.jersey);	
	printf("---------------------------------------------\n");

	/*---- (4) by memmove() ----*/
	struct player ofcricket3;
	memmove(&ofcricket3.name, &info[3].name, strlen(info[3].name));
	memmove(&ofcricket3.jersey, &info[3].jersey, sizeof(info[3].jersey));
	printf("          player name : %s\n",ofcricket3.name);
	printf("          player jersey : %d\n",ofcricket3.jersey);	
	printf("---------------------------------------------\n");

	return 0;
}
