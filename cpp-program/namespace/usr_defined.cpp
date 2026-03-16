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

int main()
{
	cout << "Enter d value : ";
	cin >> abc :: d;
	cout << "d : " << abc :: d << endl;
	abc :: foo();
}
