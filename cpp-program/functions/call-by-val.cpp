/*
     output does not get affected bcoz all data are getting modified in their
     respective stack frame.
     And when the all operations is get comppleted then the modified value is
     also getting destroyed when their respective stack frame get popped.
*/

# include <iostream>
using namespace std;

void swap(int, int);

int main()
{
	int n1=10, n2=20;
	cout << "n1 = " << n1 << endl;
	cout << "n2 = " << n2 << endl;

	swap(n1, n2);
	cout << "n1 = " << n1 << endl;
	cout << "n2 = " << n2 << endl;
}

void swap(int a, int b)
{
	int c;
	c=a;
	a=b;
	b=c;
}
