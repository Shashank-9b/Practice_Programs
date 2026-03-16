# include <iostream>
using namespace std;

# define max 5
template <class any>

void sort(any *arr, int size)
{
	for(int i=0; i<size-1; i++)
	{
		int flag = 0;
		for(int j=0; j<size-1-i; j++)
		{
			if(arr[j] > arr[j+1])
			{
				any t = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = t;
				flag=1;
			}
		}
		if(flag==0)
			break;
	}
}

int main()
{
	char choice;

	while(1)
	{
		//cout << "+------------------------------------------------------+" << endl;
		cout << "+-------------+--------------+----------------+--------+" << endl;
		cout << "| i-int array | c-char array | s-string array | e-exit |" << endl;
		cout << "+-------------+--------------+----------------+--------+" << endl;
		cout << "Enter choice : " << endl;
		cin >> choice;

		switch(choice)
		{
			case 'i' : {
				   int iarr[max];
				   cout << "Enter integer array data : " << endl;
				   for(int i=0; i<max; i++)
				   cin >> iarr[i];
				   cout << "Sorted integer array : " << endl;
	     			   sort(iarr,max);
				   for(int i=0; i<max; i++)
				   cout << iarr[i] << " ";
				   cout << endl;	
				   break;
				   }
			case 'c' : {
			 	   char carr[max];
				   cout << "Enter character array data : " << endl;
				   for(int i=0; i<max; i++)
				   cin >> carr[i];
				   cout << "Sorted character array : " << endl;
				   sort(carr,max);
				   for(int i=0; i<max; i++)	
				   cout << carr[i] << " ";
				   cout << endl;
				   break;
				   }
			case 's' : {
				   string sarr[max];
				   cout << "Enter string array data : " << endl;
				   for(int i=0; i<max; i++)
				   cin >> sarr[i];
				   cout << "Sorted string array : " << endl;
				   sort(sarr,max);
				   for(int i=0; i<max; i++)	
				   cout << sarr[i] << " ";
				   cout << endl;
				   break;
				   }
			case 'e' : exit(0);
		}
	}	
}
