# include <iostream>
using namespace std;

int main()
{
	int nume,deno,res;
	cout << "Enter Numerator : ";
	cin >> nume;
	cout << "Enter Denominator : ";
label : cin >> deno;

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
		cout << "Enter non-zero value : ";
		goto label;
	}
	cout << "program terminated....|^_^|" << endl;
}
