# include <iostream>
using namespace std;

# include "student.cpp"
# include "entc.cpp"
# include "sports.cpp"

int main()
{
	entc eobj;
	sports sobj;

	eobj.sprint();
	eobj.eprint();

	sobj.sprint();
	sobj.ssprint();
}
