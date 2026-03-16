# include <iostream>
using namespace std;

# include "shape.cpp"
# include "rect.cpp"
# include "circle.cpp"
# include "square.cpp"

int main()
{
	shape *ptr;
	char choice;

	while(1)
	{
		cout << "+--------------------------------------------+" << endl;
		cout << "| 1-rectangle | 2-circle | 3-square | 4-exit |" << endl;
		cout << "+--------------------------------------------+" << endl;
		cout << "Enter choice : " << endl;
		cin >> choice;

		switch(choice)
		{
			case '1' : ptr = new rect;
				   break;
			case '2' : ptr = new circle;
				   break;
			case '3' : ptr = new square;
				   break;
			case '4' : exit(0);
			default : cout << "Wrong choice....!" << endl;
		}

		if(ptr)
		{
			ptr -> calArea();
			ptr -> calPeri();
			ptr -> whomi();
			ptr -> print();
			delete ptr;
			ptr = NULL;
		}
	}
}
