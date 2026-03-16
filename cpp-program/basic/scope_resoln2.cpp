# include <iostream>
using namespace std;

int main()
{
	int data = 10;
	
	cout << "data : " << data << endl;         // prints local var data
	cout << ":: data : " << :: data << endl; // prints global var data
		// compile time error --> no matching function for scope resolution operator
		// bcoz global variable is not present
}
