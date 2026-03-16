# include <iostream>
using namespace std;

template <class any>

void SWAP(any &a, any &b)
{
	any t = a; 
	a = b;
	b = t;
}

int main()
{
	int n1=10,n2=20;
	char ch1='a',ch2='b';
	string s1="Shanks",s2="isGreat";
	float f1=12.5,f2=14.5;

	cout << "Integer Swapping....!" << endl;
	cout << "n1 : " << n1 << " n2 : " << n2 << endl;
	SWAP(n1,n2);
	cout << "n1 : " << n1 << " n2 : " << n2 << endl;
	
	cout << "Character Swapping....!" << endl;
	cout << "ch1 : " << ch1 << " ch2 : " << ch2 << endl;
	SWAP(ch1,ch2);
	cout << "ch1 : " << ch1 << " ch2 : " << ch2 << endl;
	
	cout << "String Swapping....!" << endl;
	cout << "s1 : " << s1 << " s2 : " << s2 << endl;
	SWAP(s1,s2);
	cout << "s1 : " << s1 << " s2 : " << s2 << endl;
	
	cout << "Float Swapping....!" << endl;
	cout << "f1 : " << f1 << " f2 : " << f2 << endl;
	SWAP(f1,f2);
	cout << "f1 : " << f1 << " f2 : " << f2 << endl;
}
