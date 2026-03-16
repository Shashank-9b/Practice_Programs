// printing factorial of an number using recursive function...

# include <stdio.h>
int factorial(int n){
        if(n==0)
                return 1;
        else
                return n * factorial(n-1);  // calling itself untill the n becomes zero
}

int main(){

        int num,res;
        printf("Number : ");
        scanf("%d",&num);

        res = factorial(num);
        printf("Factorial of %d is : %d\n",num,res);

        return 0;
}
