//class sports : public student
class sports : virtual public student
{
	protected : char grade[3];
	public : 
		    sports()
		    {
			    cout << "sports constructor....!" << endl;
			    cout << "Enter Student Sports Grade : " << endl;
			    cin >> grade;
		    }
		    void ssprint()
		    {
			    cout << "student sports grade : " << grade << endl;
		    }
		    ~sports()
		    {
			    cout << "sports destructor....!" << endl;
		    }
};
