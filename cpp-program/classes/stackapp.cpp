# include <iostream>
using namespace std;

# define max 5
# include "stack.h"
# include "stack.cpp"

int main()
{
	stack s;
	s.init_top();
	s.menu();
	cout << "Program completed...!" << endl;
}
