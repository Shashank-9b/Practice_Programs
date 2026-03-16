// checking whether the given string length is prime or not...
// i/p : str[] = "v24he5s25"
// o/p : no 9 is not a prime number
// condition: (1) write prime number function using recursion
//            (2) write string length function using goto

# include <stdio.h>

int prime_rec_fun(int );
int str_len_goto(char *);

int main()
{
	int num,res;
	char str[60];
	puts("enter string: "); gets(str);

	num=str_len_goto(str);
	res=prime_rec_fun(num);

	if(res==1)
		printf("yes, %d is prime number\n",num);
	else
		printf("no, %d is not a prime number\n",num);

	return 0;
}

int str_len_goto(char *p)
{
	int count=0;
 TEST : if(*p != '\0')
	{
		count++;
		p++;
		goto TEST;
	}
	return count;
}

int prime_rec_fun(int num)
{
	static int i=2;
        if(i<=num/2)
	{
                if(num%i==0 || num==1)
                        return 0;
		i++;
                prime_rec_fun(num);
        }
        else
                return 1;	
}
