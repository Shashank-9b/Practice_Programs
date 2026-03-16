#include <iostream>
using namespace std;

class complex
{
    int real, img;

public:
    complex();  // Default constructor
    complex(int , int );  // Parameterized constructor
    void print();
    complex operator+(const complex &);  // Operator overload
};

// Default constructor (asks for input)
complex::complex()
{
    cout << "Enter two integers: " << endl;
    cin >> real >> img;
}

// Parameterized constructor (used in operator+)
complex::complex(int a, int b)
{
    real = a;
    img = b;
}

// Print function
void complex::print()
{
    cout << real;
    if (img >= 0)
        cout << " + ";
    cout << img << "j" << endl;
}

// Operator+ to add two complex numbers
complex complex::operator+(const complex &e)
{
    return complex(real + e.real, img + e.img);
}

int main()
{
    complex e1, e2;  // Calls the default constructor
    complex e3 = e1 + e2;  // Calls operator+

    cout << "e1: ";
    e1.print();
    cout << "e2: ";
    e2.print();
    cout << "e3: ";
    e3.print();

    return 0;
}
