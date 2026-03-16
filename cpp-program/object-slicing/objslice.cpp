# include <iostream>
using namespace std;

class parent 
{
	protected : int d1,d2;
	public : 
		 void input()
		 {
			 d1 = 5;
			 d2 = 10;
		 }
		 void print()
		 {
			 cout << "d1 : " << d1 << endl;
			 cout << "d2 : " << d2 << endl;
		 }
};

class child : public parent
{
	int d3,d4;
	public : 
	         child(int a, int b, int c, int d)
		 {
			 d1 = a;
			 d2 = b;
			 d3 = c;
			 d4 = d;
		 }
		 void print()
		 {
			 cout << "d1 : " << d1 << endl;
			 cout << "d2 : " << d2 << endl;
			 cout << "d3 : " << d3 << endl;
			 cout << "d4 : " << d4 << endl;
		 }
};

int main()
{
	cout << "parent class object....!" << endl;
	parent pobj;
	pobj.print();

	cout << "child class object....!" << endl;
	child cobj(50,60,70,80);
	cobj.print();

	cout << "After object slicing....!" << endl;
	cout << "parent class object....!" << endl;
	pobj = cobj;
	pobj.print();
}
