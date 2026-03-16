# include <iostream>
using namespace std;

class author
{
	string aname;
	friend class book;
};

class book
{
	string bname;
	float price;
	
	author a;

	public :
		book()
		{
			cout << "Enter Author Name : " << endl;
			cin >> a.aname;
			cout << "Enter Book Name : " << endl;
			cin >> bname;
			cout << "Enter Book Price : " << endl;
			cin >> price;
		}
		void print()
		{
			cout << "Author Name : " << a.aname << endl;
			cout << "Book Name : " << bname << endl;
			cout << "Book Price : " << price << endl;
		}
};

int main()
{
	book b;
	b.print();
}
