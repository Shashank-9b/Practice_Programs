# include <iostream>
using namespace std;

int **p;
int row=3, col=3; 

void print_transpose(int **p)
{
	for(int i=0; i<row; i++)
	{
		for(int j=0; j<col; j++)
			cout << p[i][j] << " ";
		cout << endl;
	}
}

int main()
{
	//int **p;
	//int row=3, col=3;
	p = new int *[row]; // create array of int pointers
	
	cout << "Enter array elements : " << endl;
	for(int i=0; i<row; i++)
	{
		p[i] = new int [col]; // create array of inegers
		for(int j=0; j<col; j++)
			cin >> p[i][j];
	}
	print_transpose(p);
}
