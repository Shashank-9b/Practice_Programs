# include <iostream>
using namespace std;

namespace
{
	int d1;
	void foo()
	{
		cout << "Unnamed namespace foo function....!" << endl;
	}
}

int main()
{
	cout << "Enter d1 value : ";
	cin >> d1;
	cout << "d1 value : " << d1 << endl;
	foo();
}
