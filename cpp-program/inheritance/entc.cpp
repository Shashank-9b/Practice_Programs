//class entc : public student
class entc : virtual public student
{
	protected : float marks[6];
	public :
		    entc()
		    {
			    cout << "entc constructor....!" << endl;
			    cout << "Enter Student 6 Subjects Marks : " << endl;
			    for(int i=0; i<6; i++)
				    cin >> marks[i];
		    }
		    void eprint()
		    {
			   cout << "Student Marks Are : ";
			   for(int i=0; i<6; i++)
				   cout << marks[i] << " ";
			   cout << endl;
		    }
		    ~entc()
		    {
			    cout << "entc destructor....!" << endl;
		    }
};
