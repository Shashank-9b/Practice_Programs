# include <iostream>
using namespace std;

int main()
{
	int num = 10;
	int *ptr;
	int * &q = ptr;
	ptr = &num;

	cout << "Address of ptr : " << &ptr << endl;
	cout << "Address of q : " << &q << endl;
	cout << "ptr : " << ptr << endl;
	cout << "q : " << q << endl;
	cout << "*ptr : " << *ptr << endl;
	cout << "*q : " << *q << endl;
}
