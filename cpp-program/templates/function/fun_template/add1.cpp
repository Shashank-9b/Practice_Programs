# include <iostream>
using namespace std;

template <class any> 

any sum(any a, any b)
{
	return a+b;
}

int main()
{
	cout << "int sum : " << sum(5,9) << endl;
	cout << "float sum : " << sum(5.55,9.6) << endl;
}
