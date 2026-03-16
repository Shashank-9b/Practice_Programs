# include <iostream>
# include <typeinfo>
using namespace std;

struct st 
{
	int a;
	char ch[20];
	float f;
};

int main()
{
	int num;
	char s;
	float v;
	double info;
	char str[20];
	string city;
	struct st var;

	cout << typeid(num).name() << endl;
	cout << typeid(s).name() << endl;
	cout << typeid(v).name() << endl;
	cout << typeid(info).name() << endl;
	cout << typeid(str).name() << endl;   // A20_c means array of 20 chars
	cout << typeid(city).name() << endl;  // prints c++ style string name

	cout << typeid(var).name() << endl;   // 2st means --> 2 size of structure variable and structure name
}
