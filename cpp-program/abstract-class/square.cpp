class square : public shape
{
	float side;
	public :
		 square()
		 {
			 cout << "square constructor....!" << endl;
			 cout << "Enter side : " << endl;
			 cin >> side;
		 }
		 /* ----- REDEFINATIONS START ----- */
		 void calArea()
		 {
			 area = side*side;
		 }
		 void calPeri()
		 {
			 peri = 4*side;
		 }
		 void whomi()
		 {
			 cout << "I am square class....!" << endl;
		 }
		 void print()
		 {
			 cout << "+----- square print function -----+" << endl;
			 cout << "side : " << side << endl;
			 cout << "+---------------------------------+" << endl;
			 shape :: print();
		 }
		 /* ----- REDEFINATIONS ENDS ----- */
		 ~square()
		 {
			 cout << "square destructor....!" << endl;
		 }
};
