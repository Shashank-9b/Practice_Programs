// printing power value of a given number using recursive function...

# include <stdio.h>
int power(int n,int p){
        if(p==0)
                return 1;
        else
                return n * power(n,p-1);// calling power from itself untill the p becomes zero
}

int main(){

        int num,pow,res;
        printf("Number : ");
        scanf("%d",&num);
        printf("Exponent : ");
        scanf("%d",&pow);

        res = power(num,pow);
        printf("%d power of number %d is : %d\n",pow,num,res);

        return 0;
}
