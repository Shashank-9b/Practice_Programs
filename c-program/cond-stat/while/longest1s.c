// printing the longest seires of number 1's count and their position

# include <stdio.h>
int main()
{ 
	int bit=31;
        int num,longposition,longestones=-1,currentlongpos=-1,currentlongcount=0;
  
        printf("enter the num : ");
        scanf("%d",&num);
  
        while(bit>=0)
        {
		printf("%d",((num>>bit)&1));
                bit--;
	}
        printf("\n");
   
	bit=31;
    
	while(bit>=0)
	{
		if((num>>bit)&1)
		{
			currentlongpos=bit;
                        currentlongcount=0;
			
			while((bit>=0)&&( (num>>bit)&1))
                        {
				currentlongcount++;
				bit--;
			}
                        if(currentlongcount>longestones)
                        {
                                longestones  = currentlongcount;
                                longposition= currentlongpos;
                        }
                }
                bit--;
        }
   
        printf("longest series is %d\n",longestones);
        printf("position is %d\n",longposition);
       
	return 0;
}
