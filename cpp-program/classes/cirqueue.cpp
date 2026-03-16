void queue :: enq(int d)
{
	if(front == rear+1)
		cout << "Queue is full " << endl;
	else
	{
		if(front==-1) // if queue is empty
			front++; // then point front to the first element

		a[++rear] = d;

		if(rear == max-1)
			rear=-1; // reset the initial value
	}
}

int queue :: deq()
{
	int temp;
	temp = a[front++];

	if((front==max) && (rear>-1))
		front=0;
	else if((front==max) || (front==rear+1))
		front=rear=-1;

	return temp;
}

void queue :: menu()
{
	int data;
	char choice;

	while(1)
	{
		cout << "E-enquue D-dequeue R-return" << endl;
		cout << "Enter the choice : ";
		cin >> choice;

		switch(choice)
		{
			case 'E' : cout << "Enter data to enqued : ";
				   cin >> data;
				   enq(data);
				   break;
			case 'D' : if(front==-1)
					   cout << "Queue is empty" << endl;
				   else
					   cout << "Data dequed is " << deq() << endl;
				   break;
			case 'R' : exit(0);
			default  : cout << "Wrong input" << endl;
				   cout << "Try above choices only" << endl;
		}
	}
}
