# include <iostream>
using namespace std;

class complex
{
	int real,img;
	public : complex(int=0, int=0);
		 void print();
		 complex & operator+(complex &);
};

complex :: complex(int a, int b)
{
	real=a;
	img=b;
}

void complex :: print()
{
	cout << real;
	if(img>0)
		cout << " + ";
	cout << img << "j" << endl;
}

complex & complex :: operator+(complex &e)
{
	static complex temp;
	temp.real = real+e.real;
	temp.img = img+e.img;
	return temp;
}

int main()
{
	int a,b;
	cout << "Enter two Numbers : " << endl;
	cin >> a >> b;
	
	complex e1(a,b),e2(a,b),e3;
	e3 = e1+e2;
	
	cout << "e1 : ";
	e1.print();
	cout << "e2 : ";
	e2.print();
	cout << "e3 : ";
	e3.print();
}
