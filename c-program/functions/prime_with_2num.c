//  printing only prime number in which 3 or 7 digit is present...

#include <stdio.h>
int chkprime(int data);

int main()
{
        int num,res;
        printf("Enter Number : ");
        scanf("%d",&num);

        res = chkprime(num);

        if(res==1)
                printf("It is prime and digt 3 or 7 is present\n");
        else if(res==0)
                printf("It is prime but digit 3 or 7 is not present\n");
        else
                printf("%d is not a prime number..!\n",num);

        return 0;
}

int chkprime(int data)
{
        int digit,flag=0,temp=0;
        temp = data;

        for(int i=2; i<=data/2; i++){
                if(data%i==0)
                        flag++;
                break;
        }

        if(flag==0){
                while(temp>0){
                        digit = temp%10;

                        if(digit==3 || digit==7)
                                return 1;

                        temp=temp/10;
                }

                if(digit!=3 || digit!=7)
                        return 0;
        }
        else
                return 2;
}
