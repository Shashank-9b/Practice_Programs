# include <iostream>
using namespace std;

template <class any>

any sum(any *arr, int size)
{
	any sum =  0;

	for(int i=0; i<size; i++)
		sum += arr[i];

	return sum;
}

int main()
{
	int arr1[] = {10,20,30,40,50};
	float arr2[] = {1.1,2.2,3.3,4};

	cout << "int array sum : " << sum(arr1,5) << endl;
	cout << "float array sum : " << sum(arr2,3) << endl;	
}
