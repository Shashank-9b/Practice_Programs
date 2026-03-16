# include <iostream>
using namespace std;

class abc
{
	public :
		abc()
		{
			cout << "abc constructor....!" << endl;
		}
		~abc()
		{
			cout << "abc deststructor....!" << endl;
		}
};

int main()
{
	try
	{
		cout << "try block before catch....!" << endl;
		abc obj;
		throw 1;
		cout << "try block after catch....!" << endl;
	}
	catch(...)
	{
		cout << "catch block....!" << endl;
	}
}
