# include <iostream>
using namespace std;

void test (int );

int main()
{
	int num;

	try
	{
		cout << "1-char 2-int 3-float 4-double 5-c_string 6-c++_string" << endl;
		cout << "Enter the Num choice : " << endl;
		cin >> num;
		test(num);
	}
	catch(char ch)
	{
		cout << "Character catch : " << ch << "....!" << endl;
	}
	catch(int ch)
	{
		cout << "Integer catch : " << ch << "....!" << endl;
	}
	catch(float ch)
	{
		cout << "Float catch : " << ch << "....!" << endl;
	}
	catch(double ch)
	{
		cout << "Double catch : " << ch << "....!" << endl;
	}
	catch(char *ch)
	{
		cout << "C style string catch : " << ch << "....!" << endl;
	}
	catch(string ch)
	{
		cout << "C++ style string catch : " << ch << "....!" << endl;
	}
}

void test(int num)
{
	char s1[] = {"C-string"};
	string s2 = "C++ string";

	if(num==1)
		throw 'A';
	else if(num==2)
		throw 404;
	else if(num==3)
		throw 404.404f;
	else if(num==4)
		throw 404.404040404;
	else if(num==5)
		throw s1;
	else if(num==6)
		throw s2;
	else 
		cout << "Wrong num choice....!" << endl;
}
