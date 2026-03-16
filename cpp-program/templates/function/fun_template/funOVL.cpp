# include <iostream>
using namespace std;

template <class any>
any sum(any a, any b)
{
	return a+b;
}

template <class any>
any sum(any a, any b, any c)
{
	return a+b+c;
}

int main()
{
	cout << "int int sum : " << sum(10,20) << endl;
	cout << "flat float sum : " << sum(10.4,20.5) << endl;
	cout << "int int int sum : " << sum(10,20,30) << endl;
	cout << "float float float sum : " << sum(10.5,20.4,30.5) << endl;
}
