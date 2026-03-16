class rect : public shape
{
	float len,bre;
	public :
		 rect()
		 {
			 cout << "rect constructor....!" << endl;
			 cout << "Enter length and breadth : " << endl;
			 cin >> len >> bre;
		 }
		 /* ----- REDEFINATIONS START ----- */
		 void calArea()
		 {
			 area = len*bre;
		 }
		 void calPeri()
		 {
			 peri = 2*(len*bre);
		 }
		 void whomi()
		 {
			 cout << "I am rect class....!" << endl;
		 }
		 void print()
		 {
			 cout << "+------ rect print function ------+" << endl;
			 cout << "           length : " << len << endl;
			 cout << "           breadth : " << bre << endl;
			 cout << "+---------------------------------+" << endl;
			 shape :: print();
		 }
		 /* ----- REDEFINATIONS ENDS ----- */
		 ~rect()
		 {
			 cout << "rect destructor....!" << endl;
		 }
};
