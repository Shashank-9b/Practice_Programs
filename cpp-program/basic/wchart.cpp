# include <iostream>
# include <clocale>  // for set locale function
using namespace std;

int main()
{
	wchar_t ch;
	setlocale(LC_CTYPE, "");

	for(ch=2304; ch<=2431; ch++)
		wcout << ch << " ";
	wcout << endl;
}
