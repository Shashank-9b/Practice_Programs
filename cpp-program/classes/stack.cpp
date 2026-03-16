void stack :: push(int d)
{
	if(top == max-1)
		cout << "Stack is full" << endl;
	else
		a[++top] = d;
}

int stack :: pop()
{
	return a[top--];
}

int stack :: peek()
{
	return a[top];
}

void stack :: init_top()
{
	top = -1;
}

void stack :: menu()
{
	char choice;
	int data;

	while(1)
	{
		cout << "P-push R-pop T-peek E-return" << endl;
		cout << "Enter the choice : ";
		cin >> choice;

		switch(choice)
		{
			case 'P' : cout << "Enter the data to be pushed : ";
				   cin >> data;
				   push(data);
				   break;
			case 'R' : if(top==-1)
					   cout << "Stack is empty" << endl;
				   else
					   cout << "Data poped is : " << pop() << endl;
				   break;
			case 'T' : if(top==-1)
                                           cout << "Stack is empty" << endl;
                                   else
                                           cout << "Top of the stach is pointing to : " << peek() << endl;
				   break;
			case 'E' : return;
		}
	}
}
