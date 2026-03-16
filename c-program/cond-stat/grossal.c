// printing gross salary by adding hra and da...

# include <stdio.h>
int main()
{
	int sal,hra,da;
	int grossSal = 0;
	int grossSal1 = 0;
	printf("Enter Your Salary : ");
	scanf("%d",&sal);
          
	if(sal <= 10000)
	{
		hra = (sal*20)/100;
		da = (sal*80)/100;
		grossSal = sal+hra+da;
		printf("Gross Salary : %d\n",grossSal);
	}
	else if(sal > 10000 && sal <= 20000)
	{
		sal = sal -10000;
		hra = (sal*25)/100;
		da = (sal*90)/100;
		grossSal = sal+hra+da;
		grossSal1 = 20000 + grossSal;
		printf("Gross Salary : %d\n",grossSal1);
	}
	else
	{
		sal = sal -20000;
		hra = (sal*30)/100;
		da = (sal*95)/100;
		grossSal = sal+hra+da;
		grossSal1 = 41500 + grossSal;
		printf("Gross Salary : %d\n",grossSal1);
	}

	return 0;
}
