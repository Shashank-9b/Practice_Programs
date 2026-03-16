# include <iostream>
# include<fstream>
using namespace std;

int main()
{
	char ch;
	ifstream src;
	ofstream dest;

	src.open("zsrc2");
	dest.open("zdest2");

	while((ch = src.get() != EOF))
	{
		dest.put(ch);
	}

	src.close();
	dest.close();
}
