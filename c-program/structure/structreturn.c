// passing and returning structure to and from a function...

# include <stdio.h>

struct movie
{
	char name[30];
	int price;
	double collection;
};

struct movie input(struct movie detail)
{
	printf("enter movie name : ");
	scanf("%s",detail.name);
	printf("enter ticket price : ");
	scanf("%d",&detail.price);
	printf("enter movie till date collection : ");
	scanf("%lf",&detail.collection);

	return detail;
}

void print(struct movie detail)
{
	printf("------------------------------------------\n");
	printf("movie name : %s\n",detail.name);
	printf("movie ticket price : %d\n",detail.price);
	printf("movie till date collection : %lf\n",detail.collection);
	printf("------------------------------------------\n");
}

int main()
{
	struct movie info;	
	info = input(info);
	print(info);

	return 0;
}
