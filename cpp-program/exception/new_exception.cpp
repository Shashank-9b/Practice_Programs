# include <iostream>
using namespace std;

int main()
{
	int *ptr = NULL;

	try
	{
		ptr = new int[0xFFFFFFFFF]; // in this program this line throwing an exception

		for(int i=0; i<1000; i++)
			cin >> ptr[i];
		for(int i=0; i<1000; i++)
			cout << ptr[i] << " ";
		cout << endl;

        	delete[] ptr; // Free allocated memory
	}
	
	//catch(...)  // default cache handler
		      // when we don't what is going to return 
		      // then simply we use this
	//catch(bad_alloc)
	
	catch(...)
	{
		cout << "Memory allocation failed.....!" << endl;
	}
}
