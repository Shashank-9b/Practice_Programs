# include <iostream>
using namespace std;

namespace abc
{
	int d;
	void foo()
	{
		cout << "ABC foo function....!" << endl;
	}
}

using namespace abc;

int main()
{
	cout << "Enter d value : ";
	cin >> d;
	cout << "d : " << d << endl;
	abc :: foo();
}
