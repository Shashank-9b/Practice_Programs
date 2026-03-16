# include <stdio.h>
# include <unistd.h>
# include <time.h>

int main()
{
	register int x,y;  // takes 6 secs to execute
	//int x,y; // tkaes 14 secs to execute 
	unsigned long long st,end;

	system("date"); // executes command date
	time(&st);	// records current time
			
	for(x=1; x<=1000000;x++)
		for(y=1; y<=10000; y++) // 10 billion iterations (i.e. 10^10)
			;

	time(&end);     // records current time

	system("date");
	printf("time consumed in looping : %llu secs \n",end-st);

	return 0;
}
