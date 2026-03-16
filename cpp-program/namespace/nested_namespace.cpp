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

int main()
{
	cout << "Enter d1 value : ";
	cin >> abc :: d1;
	cout << "d1 value : " << abc :: d1 << endl;
	abc :: foo1();

	cout << "Enter d2 value : ";
	cin >> abc :: xyz :: d2;
	cout << "d2 value : " << abc :: xyz :: d2 << endl;
	abc :: xyz :: foo2();
}
