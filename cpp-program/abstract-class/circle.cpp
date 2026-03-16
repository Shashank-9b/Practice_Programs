class circle : public shape
{
	float rad;
	public :
		 circle()
		 {
			 cout << "circle constructor....!" << endl;
			 cout << "Enter radius : " << endl;
			 cin >> rad;
		 }
		 /* ----- REDEFINATIONS START ----- */
		 void calArea()
		 {
			 area = 3.14*rad*rad;
		 }
		 void calPeri()
		 {
			 peri = 2*3.14*rad;
		 }
		 void whomi()
		 {
			 cout << "I am circle class....!" << endl;
		 }
		 /* ----- REDEFINATIONS ENDS ----- */
		 ~circle()
		 {
			 cout << "circle destructor....!" << endl;
		 }
};
