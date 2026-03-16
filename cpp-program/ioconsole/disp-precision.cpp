#include <iostream>
using namespace std;

int main()
{
        float num;
        cout << "enter the float num : " <<endl;
        cin >> num;
	cout << "you entered : " << endl;
	cout << fixed; // flag set
	cout.precision(5);
	cout << num << endl;
}
