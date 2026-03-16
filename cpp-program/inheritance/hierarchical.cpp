# include <iostream>
using namespace std;

class acc
{
	int accno;
	string name;

	public:
		void getacc()
		{
			cout << "Enter Account Number : " << endl;
			cin >> accno;
			cout << "Enter Name : " << endl;
			cin >> name;
		}
		void putacc()
		{
			cout << "Account Number : " << accno << endl;
			cout << "Name : " << name << endl;
		}
};

class saving : public acc
{
	float bal;
	public:
		void getbal()
		{
			cout << "Enter Balance : " << endl;
			cin >> bal;

			if(bal<500)
				cout << "Min bal should be 500" << endl;
			else
				cout << "Savings Account created " << endl;
		}
};

class current : public acc
{
	float bal;
	public:
		void getbal()
		{
			cout << "Enter Balance : " << endl;
			cin >> bal;
			
			if(bal<1000)
				cout << "Min bal should be 1000" << endl;
			else
				cout << "Current Account created " << endl;
		}
};

int main()
{
	int op;
	cout << "1-savings account 2-current account" << endl;

	cout << "ENter option : " << endl;
	cin >> op;
	if(op==1)
	{
		saving s;
		s.getacc();
		s.getbal();
	}
	else if(op==2)
	{
		current c;
		c.getacc();
		c.getbal();
	}
	else
		cout << "Wrong option.....!" << endl;

}
