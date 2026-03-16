# include <iostream>
using namespace std;

int main()
{
	try
	{
		cout << "Outer try block....!" << endl;
		try
		{
			cout << "Inner try block....!" << endl;
			throw 1;
		}
		catch(...)
		{
			cout << "Inner catch block....!" << endl;
			throw 1;
		}
	}
	catch(...)
	{
		cout << "Outer catch block....!" << endl;
	}
}
