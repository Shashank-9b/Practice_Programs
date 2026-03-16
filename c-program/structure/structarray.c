// structure array...

# include <stdio.h>

struct movie
{
	char name[30];
	float price;
};

int main()
{
	int size=3;
	struct movie detail[size];

	for(int i=0; i<size; i++)
	{
		printf("enter movie name : ");
		scanf("%s",detail[i].name);
		printf("enter ticket price : ");
		scanf("%f",&detail[i].price);
	}
	printf("\n");

	for(int i=0; i<size; i++)
	{
		printf("movie name : %s\n",detail[i].name);
		printf("movie ticket price : %0.2f/-\n",detail[i].price);
	}

	return 0;
}
