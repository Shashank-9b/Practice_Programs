#include<iostream>
using namespace std;

int main()
{
        int num;
        cout << "enter the num : " <<endl;
        cin >> num;
	cout << "you entered : " << endl;
        cout.width(5);
        cout.fill('*');
        cout.setf(ios::right,ios::adjustfield);
        cout << num << endl;
}
