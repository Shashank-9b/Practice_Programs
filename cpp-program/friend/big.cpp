# include <iostream>
using namespace std;

class test2;

class test1
{
	int a;
	public :
		void geta()
		{
			cout << "ENter a value : " << endl;
			cin >> a;
		}
		friend void big(test1,test2);
};

class test2
{
	int b;
	public :
		void getb()
		{
			cout << "Enter b value : " << endl;
			cin >> b;
		}
		friend void big(test1,test2);
};

void big(test1 t1,test2 t2)
{
	if(t1.a > t2.b)
		cout << "a is bigger than b" << endl;
	else if(t1.a < t2.b)
		cout << "b is bigger than a" << endl;
	else
		cout << "both are same" << endl;
}

int main()
{
	test1 t1;
	test2 t2;

	t1.geta();
	t2.getb();

	big(t1,t2);
}
