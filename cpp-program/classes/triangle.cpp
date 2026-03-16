# include <iostream>
using namespace std;

class triangle
{
	float base,side1,side2,height,area,peri;

	public : 
		triangle()
		{
			cout << "Enter base : ";
			cin >> base;
			cout << "Enter side1 : ";
			cin >> side1;
			cout << "Enter side2 : ";
			cin >> side2;
			cout << "Enter height : ";
			cin >> height;
		}
		void calArea()
		{
			area = (base * height) / 2;
			cout << "Area = " << area << endl;
		}
		void calPerimeter()
		{
			peri = side1 + side2 + base;
			cout << "Perimeter = " << peri << endl;
		}
		~triangle()
		{
			cout << "triangle class is destroyed..." << endl;
		}
};

int main()
{
	class triangle obj;
	obj.calArea();
	obj.calPerimeter();
}
