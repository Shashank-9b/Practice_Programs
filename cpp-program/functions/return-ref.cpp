# include <iostream>
using namespace std;

/*
//here we returning an integer from called function to calling function
int add(int &a, int &b)
{
	int c;
	c = a+b;
	return c;
}
*/

int & add(int &a, int &b)
{
//	int c;        // if we didn't make c as static then when the operation get 
//			 completed then the value of c also get collapsed with that
//			 function stack and due to that when we are going to access
//			 that data then we get "segmentation fault"
	static int c;
	c = a+b;
	return c;
}

int main()
{
	int n1=10, n2=20, n3;
	n3 = add(n1, n2);

	cout << "add = " << n3 << endl;
}
