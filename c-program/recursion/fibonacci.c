# include <stdio.h>

int fibonacci(int min)
{
	if(min <=1)
		return min;
	else
		return fibonacci(min-1)+fibonacci(min-2);
}

int main()
{
	int min,max,res;
	printf("Enter min and max range : ");
	scanf("%d",&min);

	if(min > 0){
		res = fibonacci(min);
	        printf("%d ",res);
	}
	else
		printf("wrong input \n");


	return 0;
}
