//  printing only prime number which are in descending order...

#include <stdio.h>
int chkprime(int data);

int main()
{
        int num,res;
        printf("Enter Number : ");
        scanf("%d",&num);

        res = chkprime(num);

        if(res==1)
                printf("%d is a prime number and it is in DESCENDING order\n",num);
        else if(res==0)
                printf("%d is a prime number but it is NOT in DESCENDING order\n",num);
        else
                printf("%d is not a prime number..!\n",num);

        return 0;
}

int chkprime(int data)
{
        int digit,flag=0,temp=0,prev=0;
        temp = data;

        for(int i=2; i<=data/2; i++){
                if(data%i==0)
                        flag++;
                break;
        }

        if(flag==0){
		 while(temp > 0){
			 digit = temp%10;

                         if(digit < prev)
				 break;
                         
			 prev = digit;
			 temp = temp/10;
                }
		if(temp==0)
		       return 1;
	        else
		       return 0;	
        }
	else 
		return 2;
}
