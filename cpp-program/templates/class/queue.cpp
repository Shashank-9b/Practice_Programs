# include <iostream>
using namespace std;

# define max 5

template <class any>

class queue
{
       any a[max];
        int rear,front;
 
        public : 
		queue()
		{
			front=-1;
			rear=-1;
		}
        	void enq(any d)
		{
		        if(front == rear+1)
                		cout << "Queue is full....!" << endl;
        		else
        		{
                		if(front==-1) // if queue is empty
                       	 		front++; // then point front to the first element

                		a[++rear] = d;

                		if(rear == max-1)
                        		rear=-1; // reset the initial value
        		}
		}
        	any deq	()
		{
  		        any temp;
		        temp = a[front++];

		        if((front==max) && (rear>-1))
		               front=0;
        		else if((front==max) || (front==rear+1))
                		front=rear=-1;	

			return temp;
		}
        	void menu()
		{
       			any data;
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
                       			case 'R' : return ;
                       			default  : cout << "Wrong input" << endl;
                               			   cout << "Try above choices only" << endl;
               			}
       			}
		}
};

int main()
{
        queue <int> iobj;
        iobj.menu();
        queue <char> cobj;
        cobj.menu();
        queue <float> fobj;
        fobj.menu();
        queue <string> sobj;
        sobj.menu();

        cout << "int object size : " << sizeof(iobj) << endl;
        cout << "char object size : " << sizeof(cobj) << endl;
        cout << "float object size : " << sizeof(fobj) << endl;
        cout << "string object size : " << sizeof(sobj) << endl;
}
