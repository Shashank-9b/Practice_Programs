# include <iostream>
using namespace std;

int main()
{
	int nume,deno,res;
	cout << "Enter Numerator : ";
	cin >> nume;
	cout << "Enter Denominator : ";
	cin >> deno;

	try
	{
		if(deno==0)
			throw deno;
		res = nume/deno;
		cout << "res : " << res << endl;
	}
	catch(int num)
	{
		cout << "Can't divide number by " << deno << "(zero)....!" << endl;
	}
	cout << "program terminated....|^_^|" << endl;
}
