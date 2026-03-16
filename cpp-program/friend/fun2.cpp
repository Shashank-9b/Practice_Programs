# include <iostream>
using namespace std;

class abc
{
	int d1,d2;
	public :
		abc()
		{
			cout << "Enter d1 and d2 value : " <<endl;
			cin >> d1 >> d2;
		}
		void print()
		{
			cout << "d1 : " << d1 << endl;
			cout << "d2 : " << d2 << endl;
		}

		friend void inc(abc &);
		friend void dec(abc &);
};

void inc(abc &a)
{
	a.d1++;
	a.d2++;
}

void dec(abc &a)
{
	a.d1--;
	a.d2--;
}

int main()
{
	abc a;
	inc(a);
	a.print();
	dec(a);
	a.print();
}
