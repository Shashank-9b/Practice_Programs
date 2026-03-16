# include <iostream>
using namespace std;

class patient; // forward declaration
class doctor
{
	string name;
	string specil;
	string email;
	public : doctor()
		 {
			 cout << "doctor constructor....!" << endl;
			 cout << "Enter Doctor Name : " << endl;
			 cin >> name;
			 cout << "Enter Doctor Specailization : " << endl;
			 cin >> specil;
			 cout << "Enter Doctor mail id : " << endl;
			 cin >> email;
		 }
		 void print()
		 {
			 cout << "Doctor Name : " << name << endl;
			 cout << "Doctor Specalization : " << specil << endl;
			 cout << "Doctor email : " << email << endl;
		 }
		 
		 void updateStatus(patient &obj); // friend function declaration
		 
		 ~doctor()
		 {
			 cout << "doctor destructor....!" << endl;
		 }
};

class patient
{
	string pname;
	string pstatus;
	int age;
	string mob;
	public : 
		 patient()
		 {
			 cout << "patient constructor....!" << endl;
			 cout << "Enter Patient Name : " << endl;
			 cin >> pname;
			 cout << "Patient age : " << endl;
			 cin >> age;
			 cout << "Enter Patient Mobile Number : " << endl;
			 cin >> mob;
		 }
		 void print()
		 {
			 cout << "Patient's Name : " << pname << endl;
			 cout << "Patient's Health Status : " << pstatus << endl;
			 cout << "Patient's Age : " << age << endl;
			 cout << "Patient's Mobile Number : " << mob << endl;
		 }
		 
		 friend void doctor :: updateStatus(patient &obj); // friend function to update health status
		 
		 ~patient()
		 {
			 cout << "patient destructor....!" << endl;
		 }

};

void doctor :: updateStatus(patient &obj)
{
	cout << "Enter Patient Health Status : " << endl;
	cin >> obj.pstatus;
	//obj.pstatus ="good";
}

int main()
{
	doctor dobj;
	patient pobj;

	dobj.updateStatus(pobj);
	dobj.print();
	pobj.print();
}
