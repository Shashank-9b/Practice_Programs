# include <iostream>
using namespace std;

class product
{
	protected :
		int pid[3];
		string pname[3];
		int price[3];
	public :
		void inputproductdetails()
		{
			for(int i=0; i<3; i++)
			{
				cout << "Enter Product Id : " << endl;
				cin >> pid[i];
				cout << "Enter Product Name : " << endl;
				cin >> pname[i];
				cout << "Enter Product Price :" << endl;
				cin >> price[i];
			}
		}
		void printproductdetails()
		{
			cout << "---- Product Details ----" << endl;
			for(int i=0; i<3; i++)
			{
				cout << "Product Id : " << pid[i] << endl;
				cout << "Product Name : " << pname[i] << endl;
				cout << "Product Price : " << price[i] << endl;
			}	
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
	int quantity[3];
	int totalamount[3];
	public :
		void inputorderdetails()
		{
			for(int i=0; i<3; i++)
			{
				cout << "Enter Quantity : " << endl;
				cin >> quantity[i];
			}
		}
		void calTotAmount()
		{
			for(int i=0; i<3; i++)
			{
				totalamount[i] = price[i] * quantity[i];
			}
		}
		void displayorderdetails()
		{
			printproductdetails();
			printcustomerdetails();
			cout << "---- Order Deatails ----" << endl;
			for(int i=0; i<3; i++)
			{
				cout << "Product : " << pname[i] << " | Product Quantity : " << quantity[i] << endl;
				cout << "Product : " << pname[i] << " | Total Amount : " << totalamount[i] << endl;
			}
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
