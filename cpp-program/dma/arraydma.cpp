# include <iostream>
using namespace std;

int * input(int *p, int s)
{
	cout << "Enter array elements : " << endl;
	p = new int[s];
	for(int i=0; i<s; i++)
		cin >> p[i];
	return p;
}

void print(int *p, int s)
{
	cout << "Array elements are : " << endl;
	for(int i=0; i<s; i++)
		cout << p[i] << " ";
	cout << endl;
}

int main()
{
	int size = 5;
	int *arr;

	cout << "Total no. of elements in an array : " << size << endl;

	arr = input(arr, size);
	print(arr, size);
	delete []arr;     // delete an array pointed by arr 
}
