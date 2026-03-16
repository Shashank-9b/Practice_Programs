# include <iostream>
using namespace std;

# define max 5

template <class any>

class stack
{
	any a[max];
	int top;
	public : 
		 stack()
		 {
			 top = -1;
		 }
		 void push(any data)
		 {
			 if(top==max-1)
				 cout << "Stack is Full....!" << endl;
			 else
				 a[++top] = data;
		 }
		 any pop()
		 {
			 return a[top--];
		 }
		 any peek()
		 {
			 return a[top];
		 }
		 void menu()
		 {
			 char choice;
			 any d;

			 while(1)
			 {
				 cout << "p-PUSH q-POP r-PEEK s-EXIT" << endl;
				 cout << "Enter Choice : " << endl;
				 cin >> choice;

				 switch(choice)
				 {
					 case 'p' : cout << "Enter Data to Push : " << endl;
						    cin >> d;
						    push(d);
						    break;
					 case 'q' : if(top==-1)
							    cout << "Stack is Empty....!" << endl;
						    else
							    cout << "Data popped is " << pop() << endl;
						    break;
					 case 'r' : if(top==-1)
							    cout << "Stack is Empty....!" << endl;
						    else
							    cout << "Top of the stack is " << peek() << endl;
						    break;
					 case 's' : return;
				 }
			 }
		 }
};

int main()
{
	stack <int> iobj;
	iobj.menu();
	stack <char> cobj;
	cobj.menu();
	stack <float> fobj;
	fobj.menu();
	stack <string> sobj;
	sobj.menu();

	cout << "int object size : " << sizeof(iobj) << endl;
	cout << "char object size : " << sizeof(cobj) << endl;
	cout << "float object size : " << sizeof(fobj) << endl;
	cout << "string object size : " << sizeof(sobj) << endl;
}
