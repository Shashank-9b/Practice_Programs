# include <iostream>
using namespace std;

template <class any>

void printme(any data)
{
	cout << data << endl;
}

int main()
{
	printme(100);
	printme(45.66);
	printme("Shanks is great");
}
