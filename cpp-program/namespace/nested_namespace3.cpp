# include <iostream>
using namespace std;

namespace abc
{
	int d1;
	void foo1()
	{
		cout << "abc foo1 function....!" << endl;
	}

	namespace xyz
	{
		int d2;
		void foo2()
		{
			cout << "xyz foo2 function....!" << endl;
		}
	}
}

using namespace abc;
using namespace xyz;

int main()
{
	cout << "Enter d1 value : ";
	cin >> d1;
	cout << "d1 value : " << d1 << endl;
	foo1();

	cout << "Enter d2 value : ";
	cin >> d2;
	cout << "d2 value : " << d2 << endl;
	foo2();
}
