# include <iostream>
using namespace std;

class product
{
	protected :
		int pid;
		string pname;
		int price;
	public :
		void inputproductdetails()
		{
			cout << "Enter Product Id : " << endl;
			cin >> pid;
			cout << "Enter Product Name : " << endl;
			cin >> pname;
			cout << "Enter Product Price :" << endl;
			cin >> price;
		}
		void printproductdetails()
		{
			cout << "---- Product Details ----" << endl;
			cout << "Product Id : " << pid << endl;
			cout << "Product Name : " << pname << endl;
			cout << "Product Price : " << price << endl;
		}
};

class customer
{
	protected :
		int cid;
		string cname;
		char cadd[30];
	public : 
		void inputcustomerdetails()
		{
			cout << "Enter Customer Id : " << endl;
			cin >> cid;
			cout << "Enter Customer Name : " << endl;
			cin >> cname;
			cout << "Enter Customer Address : " << endl;
			cin >> cadd;
		}
		void printcustomerdetails()
		{
			cout << "---- Customer Details ----" << endl;
			cout << "Customer Id : " << cid << endl;
			cout << "Customer Name : " << cname << endl;
			cout << "Customer Address : " << cadd << endl;
		}
};

class order : public product, public customer
{
	int quantity;
	int totalamount;
	public :
		void inputorderdetails()
		{
			cout << "Enter Quantity : " << endl;
			cin >> quantity;
		}
		void calTotAmount()
		{
			totalamount = price * quantity;
		}
		void displayorderdetails()
		{
			printproductdetails();
			printcustomerdetails();
			cout << "---- Order Deatails ----" << endl;
			cout << "Product Quantity : " << quantity << endl;
			cout << "Total Amount : " << totalamount << endl;
		}
};

int main()
{
	order o;
	o.inputproductdetails();
	o.inputcustomerdetails();
	o.inputorderdetails();
	o.calTotAmount();
	o.displayorderdetails();
}
