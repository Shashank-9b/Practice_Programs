// printing the reverse integer of the number...

# include <stdio.h>

int revint(int num)
{
	int temp,res;
	int revnum = 0;
	
	if(num<0)
                temp=-num;
        else
                temp=num;

        while(temp > 0)
        {
                res = temp %10;
                revnum = revnum*10 + res;
                temp = temp/10;
        }

        if(num<0)
               return -revnum;
        else
               return revnum;

}

int main()
{
        int num;
        printf("Enter Number : ");
        scanf("%d",&num);
        
	int op = revint(num);
	printf("%d \n",op);

        return 0;
}

