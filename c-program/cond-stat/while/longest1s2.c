#include<stdio.h>
int main()
{
	int num,count=0,count1=0;
	scanf("%d",&num);
	if(num==0)
		printf("no series of ones");
	else
	{
		for(int bit=31;bit>=0;bit--)
		{
			if((num>>bit)&1)
			{
				count++;
				if(count1<count)
				{
					count1=count;
				}
			}
			else
				count=0;
		}
		printf("%d",count1);
	}
}
