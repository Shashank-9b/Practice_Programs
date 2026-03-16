# include <iostream>
using namespace std;

class stud
{
	int id;
	string name;
	public:
		void getstud()
		{
			cout << "Enter Student Id : " << endl;
			cin >> id;
			cout << "Enter Student Name : " << endl;
			cin >> name;
		}
		void putstud()
		{
			cout << "Student Id : " << id << endl;
			cout << "Student Name : " << name << endl;
		}
};

class marks : public stud
{
	protected:
		int m1,m2,m3;
	public:
		void getmarks()
		{
			cout << "Enter Three Subject Marks : " << endl;
			cin >> m1 >> m2 >> m3;
		}
		void putmarks()
		{
			cout << "Sub1 Marks : " << m1 << endl;
			cout << "Sub2 Marks : " << m2 << endl;
			cout << "Sub3 Marks : " << m3 << endl;
		}
};

class result : public marks
{
	int tot;
	float avg;
	public:
		void show()
		{
			tot = m1+m2+m3;
			avg = tot/3.0;

			cout << "Total Marks : " << tot << endl;
			cout << "Percentage : " << avg << endl;
		}
};

int main()
{
	result r;
	r.getstud();
	r.getmarks();
	r.putstud();
	r.putmarks();
	r.show();
}
