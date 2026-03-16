//  printing only prime number in which 3 digit is present...

#include <stdio.h>
int main()
{
        int num,digit,temp=0,flag=0;
 TEST : printf("Enter Number : ");
        scanf("%d",&num);
        flag=0;

        for(int j=2; j<=num/2; j++){
                if(num%j==0){
                     flag=1;
                     break;
                 }
        }
        
        if(flag==0)
        {    
             while(num>0){
             digit = num%10;
             if(digit == 3){
                printf("The number is PRIME & had a digit '3' \n");
             }
             else{
                printf("The number is prime but digit '3' is not present....\n");
                printf("Enter Again...!\n");
                goto TEST;
             }
             num=num/10;
             }
         }
         else{
                printf("The Number is not PRIME \n");
                printf("Please try another Number...\n");
                goto TEST;
         }

         return 0;
}
