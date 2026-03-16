#include<iostream>
using namespace std;

void test(int a)
	{	try
		{
		cout<<"in inner try:"<<endl;
		if(a%2)
			throw a;
		}
		catch(int a)
		{
			cout<<"inner catch:"<<endl;
			throw;
		}
	}

		
int main()
{
	int num;
	cout<<"enter the num:"<<endl;
	cin>>num;
	try
	{	cout<<"in outer try block:"<<endl;
		test(num);
	}
	catch(int n)
	{
		cout<<"outer catch:"<<n<<endl;
	}
}
