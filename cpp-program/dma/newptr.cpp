# include <iostream>
using namespace std;

int main()
{
	int *ptr;
	ptr = new int; // creates an ineger dynamically and returns its base address
	// char *ptr = new char; // creates an character dynamically and returns its base address
	// struct st *ptr = new struct st; // creates an strucure var dynamically and returns its base address
	
	cout << "Enter the value :  ";
	cin >> *ptr;
	cout << "you entered : " << *ptr << endl;

	delete ptr; // deallocates the dynamically allocated memory
		    // otherwise it may generates memory leakage
	ptr = NULL;
}
