class shape
{
	protected : float area,peri;
	public : 
		    shape()
		    {
			    cout << "shape constructor....!" << endl;
			    area = peri =0;
		    }
		    virtual void calArea() = 0;
		    virtual void calPeri() = 0;
		    virtual void whomi()
		    {
			    cout << "I am shape class....!" << endl;
		    }
		    virtual void print()
		    {
			    cout << "+----- shape print function -----+" << endl;
			    cout << "            Area : " << area << endl;
			    cout << "            Perimeter : " << peri << endl;
			    cout << "+--------------------------------+" << endl;
		    }
		    virtual ~shape()
		    {
			    cout << "shape constructor....!" << endl;
		    }
};
