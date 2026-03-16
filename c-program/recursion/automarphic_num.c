// checking whether the given number is automarphic or not...
// number and sqrs ends with same number...
// eg. 5=25; 25=625; 6=36;


# include <stdio.h>
int main()
{
	int num,temp,digit;
	int count=0,revnum=0;
	printf("Enter Number : ");
	scanf("%d",&num);
        temp=num*num;
	printf("sqr : %d\n",temp);
	
	while(temp>0)
	{       digit = temp%10;
		revnum = revnum*10 + digit;
		temp /=10;
	}

	printf("rev : %d\n",revnum);

	return 0;
}
