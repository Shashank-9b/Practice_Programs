# include <iostream>
using namespace std;

void swap(int &, int &);

int main()
{
	int n1=10, n2=20;
	cout << "n1 = " << n1 << endl;
	cout << "n2 = " << n2 << endl;

	swap(n1, n2);
	cout << "n1 = " << n1 << endl;
	cout << "n2 = " << n2 << endl;
}

void swap(int &a, int &b)
{
	int c;
	c=a;
	a=b;
	b=c;
}
