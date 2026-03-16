class student
{
	protected : int roll;
		    char name[20];
	public :
		    student()
		    {
			    cout << "student constructor....!" << endl;
			    cout << "Enter roll no. : " << endl;
			    cin >> roll;
			    cout << "Enter name : " << endl;
			    cin >> name;
		    }
		    void sprint()
		    {
			    cout << "roll no : " << roll << endl;
			    cout << "Student Name : " << name << endl;
		    }
		    ~student()
		    {
			    cout << "student destructor....!" << endl;
		    }
};
