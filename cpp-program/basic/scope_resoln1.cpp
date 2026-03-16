# include <iostream>
using namespace std;

int data = 5;
int main()
{
	int data = 10;
	
	cout << "data : " << data << endl;       // prints local var data
	cout << ":: data : " << :: data<< endl; // prints global var data
	
	{
		int data = 15;
		cout << "data : " << data << endl;  // prints this scope local var data
		cout << ":: data : " << ::data << endl; // prints global var data
	}
}
