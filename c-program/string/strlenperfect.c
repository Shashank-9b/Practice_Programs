// checking whether the given string length is perfect number or not...
// i/p : str[] = "v24he5s25"
// o/p : no 9 is not a perfect number
// condition: (1) write perfect number function using recursion
//            (2) write string length function using goto

# include <stdio.h>

int perfect_rec_fun(int, int, int);
int str_len_goto(char *);

int main()
{
	int num,res;
	char str[60];
	puts("enter string: "); gets(str);

	num=str_len_goto(str);
	res=perfect_rec_fun(num,1,0);

	if(res==1)
		printf("yes, %d is perfect number\n",num);
	else
		printf("no, %d is not a perfect number\n",num);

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

int perfect_rec_fun(int num, int strt, int sum)
{
    if (strt == num)
        return sum == num; 
    if (num % strt == 0)
        sum = sum+strt;
    return perfect_rec_fun(num, strt + 1, sum);
}
