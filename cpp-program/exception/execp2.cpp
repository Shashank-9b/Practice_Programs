# include <iostream>
using namespace std;

int main()
{
	int a,b;
	try
	{
		cout << "Enter int value for a & b : " << endl;
		cin >> a >> b;

		if(b==0)
			throw 0;
		
		cout << "a/b = " << a/b << endl;
	}
	catch(...)
	{
		cout << "Can't divide int by zero....!" << endl;
	}
}
