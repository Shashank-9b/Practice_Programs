# include <iostream>
# include <cstring>
using namespace std;

# include "student.cpp"
# include "entc.cpp"
# include "sports.cpp"
# include "result.cpp"

int main()
{
	result robj;
	robj.calTotalMarks();
	robj.calPercentage();
	robj.calGrade();
	robj.rprint();
}
