// printing the sum of digits using the recursive function...

# include <stdio.h>
int digisum(int num)
{
	int digit;
	if(num == 0)
		return 0;
	else{
		digit = num%10;
		return digit + digisum(num/10);
	}
}

int main()
{
	int num,res;
	printf("Enter Number : ");
	scanf("%d",&num);

	res = digisum(num);
	printf("Sum of digits is : %d \n",res);

	return 0;
}
