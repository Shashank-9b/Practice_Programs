# include <iostream>
using namespace std;

int main()
{
	int x;
	string s1,s2,s3,s4;
	cout << "Enter String1 : ";
	cin >> s1;
	cout << "Enter String2 : ";
	cin >> s2;

	s3 = s2;  // (dest=src) string copy in cpp style string
	s4 = s1 + s2; // string concat in c++ style string
	
	cout << "s1 : " << s1 << endl;
	cout << "s2 : " << s2 << endl;
	cout << "s3 : " << s3 << endl;
	cout << "s4 : " << s4 << endl;

	if(s1 == s2) // string compare in cpp style string
		cout << "Both strings are equal " << endl;
	else
		cout << "Strings are not equal " << endl;
}
