class result : public entc, public sports
{
	float totmarks,per;
	char grade[3];

	public : result()
		 {
			 cout << "result constructor....!" << endl;
			 totmarks=0;
			 per=0;
		 }
		 void calTotalMarks()
		 {
			 for(int i=0; i<6; i++)
				 totmarks+=marks[i];
		 }
		 void calPercentage()
		 {
			 per = totmarks/6;
		 }
		 void calGrade()
		 {
			 if(per<40)
				 strcpy(grade,"C");
			 if(per>=40 && per<50)
				 strcpy(grade,"B");
			 if(per>=50 && per<60)
				 strcpy(grade,"B+");
			 if(per>=60 && per<70)
				 strcpy(grade,"A");
			 else
				 strcpy(grade,"A+");
		 }
		 void rprint()
		 {
			 student :: sprint();
			 eprint();
			 ssprint();

			 cout << "Total Marks : " << totmarks << endl;
			 cout << "Percentage : " << per << "%" << endl;
			 cout << "Grade : " << grade << endl;
		 }
		 ~result()
		 {
			 cout << "result destructor....!" << endl;
		 }
};
