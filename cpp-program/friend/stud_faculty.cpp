# include <iostream>
using namespace std;

class student;

class faculty
{
	string fname;
	string sub;
	public :
		faculty()
		{
			cout << "Enter Faculty Name : " << endl;
			cin >> fname;
			cout << "Enter Faculty Subject : " << endl;
			cin >> sub;
		}
		void facultyinfo()
		{
			cout << "Faculty Name : " << fname << endl;
			cout << "Faculty Subject : " << sub << endl;
		}
		void uploadmarks(student &a);
		void calpercent(student &a);
};

class student
{
        string name;
        int id;
        float marks[5];
        float percent,totmarks;
        static int cnt;

        public :
                student()
                {
                        ++cnt;
                        id = cnt;
                        cout << "Enter Name : " << endl;
                        cin >> name;
                }
                void studinfo()
                {
                        cout << "Id : " << id << endl;
                        cout << "Name : " << name << endl;
                        cout << "Marks : " << endl;
                        for(int i=0; i<5; i++)
                                cout << marks[i] << " ";
                        cout << endl;
                        cout << "Percentagae : " << percent << "%" << endl;
                }
                friend void faculty :: uploadmarks(student &);
                friend void faculty :: calpercent(student &);
};
int student :: cnt;

void faculty :: uploadmarks(student &a)
{
	for(int i=0; i<5; i++)
	{
		cout << "Enter sub" << i+1 << " marks : " << endl;
		cin >> a.marks[i];
	}
}
void faculty :: calpercent(student &a)
{
	a.totmarks=0;
	for(int i=0; i<5; i++)
	{
		a.totmarks += a.marks[i];
		a.percent = a.totmarks/5;
	}
}

int main()
{
	student s;
	faculty f;

	f.uploadmarks(s);
	f.calpercent(s);

	cout << "Faculty Details.... " << endl;
	f.facultyinfo();
	cout << "Student Details.... " << endl;
	s.studinfo();
}
