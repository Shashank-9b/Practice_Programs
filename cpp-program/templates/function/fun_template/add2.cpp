# include <iostream>
using namespace std;

template <class any1, class any2>

float sum(any1 a, any2 b)
{
	return a+b;
}

int main()
{
	cout << "int int add : " << sum(4,5) << endl;
	cout << "int float add : " << sum(4,5.5) << endl;
	cout << "float int add : " << sum(4.8,5) << endl;
	cout << "float float add : " << sum(4.8,5.6) << endl;
}
