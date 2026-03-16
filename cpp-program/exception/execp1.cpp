# include <iostream>
using namespace std;

int main()
{
	try
	{
		cout << "Inside try block and before throw....!" << endl;
		throw 1;
		cout << "Inside try but after throw....!" << endl;
	}
	catch(...)
	{
		cout << "Inside catch....!" << endl;
	}
}
