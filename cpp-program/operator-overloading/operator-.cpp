# include <iostream>
using namespace std;

class complex 
{
	int real,img;
	public : complex();
		 complex(int, int);
		 void print();
		 complex operator-(const complex &);
};

complex :: complex()
{
	cout << "enter real and img value : " << endl;
	cin >> real >> img;
}

complex :: complex (int a, int b)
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

complex complex :: operator-(const complex &e)
{
	/*static complex temp;
	temp.real = real-e.real;
	temp.img = img-e.img;
	return temp;*/
	return complex(real-e.real, img-e.img); 
}

int main()
{
	complex e1,e2;	
	complex e3 = e1-e2;
	cout << "e1 : ";
	e1.print();
	cout << "e2 : ";
	e2.print();
	cout << "e3 : ";
	e3.print();
}
