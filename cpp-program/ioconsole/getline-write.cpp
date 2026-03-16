# include <iostream>
using namespace std;
# include <cstring>

int main()
{
	char str[30];
	cout << "Enter String : " << endl;
	cin.getline(str,30);
	cout << "You entered : " << endl;
	cout.write(str,strlen(str));
	cout << endl;
}
