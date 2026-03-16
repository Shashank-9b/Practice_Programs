# include <iostream>
using namespace std;

int main()
{
	int num1,num2,num3;
	cout << "Enter Num1 : " << endl;
	cin >> num1;
	cout << "You entered num1 : " << endl;
	cout.width(5);
	cout << num1 << endl;

	cout << "Enter Num2 : " << endl;
	cin >> num2;
	cout << "You entered num2 : " << endl;
	cout.width(5);
	cout.setf(ios::left, ios::adjustfield);
	cout << num2;

	cout << "Enter Num3 : " << endl;
	cin >> num3;
	cout << "You entered num3 : " << endl;
	cout.width(5);
	cout << left; // flag set
	cout << num3;

}
