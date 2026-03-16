# include <iostream>
using namespace std;

class abc
{
	int d1,d2;
	public :
		abc()
		{
			cout << "Enter d1 and d2 value : " << endl;
			cin >> d1 >> d2;
		}
		void print()
		{
			cout << "d1 : " << d1 << endl;
			cout << "d2 : " << d2 << endl;
		}

		friend void sum (abc &);
};

void sum(abc &a)
{
	cout << "sum = " << a.d1+a.d2 << endl;
}

int main()
{
	abc a;
	sum(a);
}
