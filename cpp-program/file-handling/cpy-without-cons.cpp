// this code is not going to read any space or new line...

# include <iostream>
# include <fstream>
using namespace std;

int main()
{
	char str[50];
	ifstream src;
	ofstream dest;

	src.open("zsrc1"); // by defalut it is opened in read mode
	dest.open("zdest1");

	while(!src.eof())
	{
		src >> str; // read from file and store in str sting
		dest << str; // str data copy into dest file
			     //
	}

	src.close();
	dest.close();
}
