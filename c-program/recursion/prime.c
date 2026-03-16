// checking whether the given number is prime or not using recursion...

# include <stdio.h>
int prime(int num,int i)
{
	if(i<=num/2){
		if(num%i==0 || num==1){
			return 0;
		}
		prime(num,i+1);
	}
	else
		return num;
}

int main()
{
	int num,res;
	int i=2;
	printf("Enter Number : ");
        scanf("%d",&num);

	res = prime(num,i);

	if (res==0)
		printf("%d is not a prime\n",num);
	else 
		printf("%d is a prime\n",num);

	return 0;
}
