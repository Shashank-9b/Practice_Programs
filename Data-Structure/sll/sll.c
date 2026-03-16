# include <stdio.h>
# include <stdlib.h>
# include <stdio_ext.h>
# include <string.h>

int cnt=0;
typedef struct student
{
        int id;
        char name[20];
        struct student *next;
}STUDENT;

STUDENT *head = NULL;

void createnode();
void addfirst();
void addlast();
void addatpos();
void deletefirst();
void deletelast();
void deleteatpos();
void dltwholeLL();
void detectloop();
void countnode();
void findbyid();
void findbyname();
void midnode();
void midnodewithoutcnt();
void savetofile();
void sortlistbyid();
void NTHstart();
void NTHend();
void primeid();
void printnode();

void menu()
{
        char ch;

        while(1)
        {
                printf("+---------------------------------+\n");
                printf("|   	 -*-*-*  MENU  *-*-*-     |\n");
                printf("+---------------------------------+\n");
                printf("|       1-CREATE NODE        	  |\n");
                printf("|       2-PRINT NODE         	  |\n");
                printf("|       3-ADD FIRST          	  |\n");
                printf("|       4-ADD LAST           	  |\n");
                printf("|       5-SAVE TO FILE       	  |\n");
                printf("|       6-COUNT NODE         	  |\n");
                printf("|       7-ADD AT POS         	  |\n");
                printf("|       8-DELETE FIRST       	  |\n");
                printf("|       9-DELETE LAST        	  |\n");
                printf("|       0-DELETE AT POS      	  |\n");
                printf("|       a-SORT LIST BY ID    	  |\n");
                printf("|       b-FIND MID NODE      	  |\n");
                printf("|       c-FIND BY ID         	  |\n");
                printf("|       d-FIND BY NAME       	  |\n");
                printf("|       e-PRINT Nth FROM START	  |\n");
                printf("|       f-PRINT Nth FROM END 	  |\n");
                printf("|       g-PRINT PRIME ID INFO	  |\n");
                printf("|       h-EXIT              	  |\n");
                printf("|       i-DELETE WHOLE LL         |\n");
                printf("|       j-DETECT LOOP IN LL       |\n");
                printf("|       k-MID NODE WITHOUT COUNT  |\n");
                printf("+---------------------------------+\n");
               
	       	printf("Enter Choice : ");
                __fpurge(stdin);
                scanf("%c",&ch);

                switch(ch)
                {
                        case '1' : createnode();
                                   break;
                        case '2' : printnode();
                                   break;
                        case '3' : addfirst();
                                   break;
			case '4' : addlast();
				   break;
                        case '5' : savetofile();
                                   break;
                        case '6' : countnode();
                                   break;
                        case '7' : addatpos();
                                   break;
                        case '8' : deletefirst();
                                   break;
                        case '9' : deletelast();
                                   break;
                        case '0' : deleteatpos();
                                   break;
			case 'a' : sortlistbyid();
				   break;
			case 'b' : midnode();
				   break;
			case 'c' : findbyid();
				   break;
			case 'd' : findbyname();
				   break;
			case 'e' : NTHstart();
				   break;
			case 'f' : NTHend();
				   break;
			case 'g' : primeid();
				   break;
                        case 'h' : exit(0);
                        case 'i' : dltwholeLL();
				   break;
			case 'j' : detectloop();
				   break;
			case 'k' : midnodewithoutcnt();
				   break;
                        default  : printf("Incorrect choice....!\n");
                }
        }
}

void createnode()
{
        STUDENT *newnode = malloc(sizeof(STUDENT));
        printf("Enter id : ");
        scanf("%d",&newnode->id);
	//newnode->id = ++cnt;
        printf("Enter Name : ");
        scanf("%s",newnode->name);

        if(head==NULL)
                head = newnode;
        else
        {
                STUDENT *temp = head;
                while(temp->next != NULL)
                        temp = temp->next;
                temp->next = newnode;
        }
}

void addfirst()
{
    STUDENT *newnode = (STUDENT *)malloc(sizeof(STUDENT));
    printf("Enter id: ");
    scanf("%d", &newnode->id);
    printf("Enter Name: ");
    scanf("%s", newnode->name);
    newnode->next = NULL;

    newnode->next = head;
    head = newnode;
}

void addlast()
{
	STUDENT *newnode= (STUDENT *)malloc(sizeof(STUDENT));
	STUDENT *temp=NULL;
	
	if(head==NULL)
	{
		createnode();	
		head->next = NULL;
	}
	else
	{
		temp = head;

		printf("Enter id : ");
		scanf("%d",&newnode->id);
		printf("Enter name : ");
		scanf("%s",newnode->name);
		
		while(temp->next)
			temp = temp->next;
		
		temp->next = newnode;
		newnode->next = NULL;
	}
}

void addatpos()
{
	int pos, i = 1;
    	printf("Enter position to add node: ");
    	scanf("%d", &pos);

    	if(pos < 1)
    	{
        	printf("Invalid position....!\n");
        	return ;
    	}

    	STUDENT *newnode = (STUDENT *)malloc(sizeof(STUDENT));
	printf("Enter id: ");
    	scanf("%d", &newnode->id);
   	printf("Enter Name: ");
    	scanf("%s", newnode->name);
    	newnode->next = NULL;

    	if(pos == 1)
    	{
        	newnode->next = head;
        	head = newnode;
        	return ;
    	}

    	STUDENT *temp = head;
    	while(temp != NULL && i < pos - 1)
    	{
        	temp = temp->next;
        	i++;
    	}
    	if(temp == NULL)
    	{
        	printf("Invalid position....!\n");
        	free(newnode);
        	return ;
    	}

    	newnode->next = temp->next;
    	temp->next = newnode;
}

void countnode()
{
        STUDENT *temp = head;
        int cnt = 0;

        while(temp)
        {
                cnt++;
                temp = temp->next;
        }
        printf("The node count : %d\n",cnt);
}

void deletefirst()
{
        STUDENT *temp = NULL;

        if(head==NULL)
        {
                printf("List is empty....!\n");
        }
        else if(head->next==NULL)
        {
                free(head);
                head = NULL;
        }
        else
        {
                temp = head;
                head = head->next;
                free(temp);
        }
        printf("First node deleted successfully....!\n");
}

void deletelast()
{
        STUDENT *temp = NULL;

        if(head==NULL)
                printf("List is empty...\n");
        else if(head->next==NULL)
        {
                free(head);
                head = NULL;
        }
        /*else // without taking an extra pointer variable...
        {
                temp = head;
                while(temp->next->next)
                {
                        temp = temp->next;
                }
                free(temp->next);
                temp->next = NULL;
        }*/
        else // by taking an extra pointer variable...
        {
                STUDENT *temp=NULL, *prev=NULL;

                temp=head;
                while(temp->next != NULL)
                {
                        prev = temp;
                        temp = temp->next;
                }
                free(temp);
                prev->next = NULL;
        }
        printf("Last node delted successfully.....\n");
}

void deleteatpos()
{
	if (head == NULL)
	{
        	printf("List is empty......\n");
        	return ;
    	}

    	STUDENT *temp = head;
    	int pos, cnt = 0;

	while(temp)
	{
        	cnt++;
        	temp = temp->next;
    	}

    	printf("Enter position: ");
    	scanf("%d", &pos);

    	if(pos < 1 || pos > cnt)
	{
        	printf("Invalid position.....\n");
        	return ;
    	}

    	if(pos == 1)
       	       	deletefirst();
   	else if(pos == cnt)
        	deletelast();
    	else
       	{
        	temp = head;
        	/*int i = 1;
        	while(i < pos - 1)
	       	{
	    		temp = temp->next;
            		i++;
        	}*/
		
   		while (--pos > 1)
       	 		temp = temp->next;

        	STUDENT *delNode = temp->next;      
        	temp->next = delNode->next;         
        	free(delNode);                      
    	}
	printf("Deleted successfully....\n");
}

void dltwholeLL()
{
	if(head==NULL)
	{
		printf("List is empty...\n");
		return ;
	}

	STUDENT *nxtnode=NULL, *temp=head;
	
	printf("\n");
	while(temp != NULL)
	{
		nxtnode=temp->next;
		printf("Deliting ID %d data...\n",temp->id);
		free(temp);
		temp=nxtnode;
	}
	printf("\n");
	head=NULL;	
}

void detectloop()
{
	if(head==NULL)
	{
		printf("List is empty...\n");
		return ;
	}
	
	STUDENT *fast=head,*slow=head;
	int flag=0;
	while(fast!=NULL && fast->next!=NULL)
	{
		slow=slow->next;
		fast=fast->next->next;

		if(fast==slow)
		{
			flag=1;
			break;
		}
	}

	if(flag==1)
		printf("The loop is detected in linked lis\n");
	else
		printf("The loop is not detected in linked lis\n");
}

void findbyid()
{
	STUDENT *temp=NULL, *prev=NULL;

	if(head==NULL)
	{
		printf("List is empty...\n");
		return ;
	}
	
	int temp_id;
	printf("Enter ID to Search : ");
	scanf("%d",&temp_id);

	if(head->next==NULL)
	{
		if(head->id != temp_id)
		{
			printf("The ID No.%d student not found...\n",temp_id);
			return ;
		}

		printf("The ID no.%d student info is :- \n",temp_id);
                printf("+------------------------------+\n");
                printf("|         ID  |  NAME          |\n");
                printf("+------------------------------+\n");
                printf("|        %3d  |  %-11s   |\n",head->id,head->name);
                printf("+------------------------------+\n\n");
	}
	else
	{
		temp=head;
		while(temp && temp->id!=temp_id)
		{
			prev=temp;
			temp=temp->next;
		}

		if(temp==NULL)
		{
			printf("The ID No.%d student not found...\n",temp_id);
			return ;
		}
		else
		{
			printf("The ID no.%d student info is :- \n",temp_id);
               		printf("+------------------------------+\n");
                	printf("|         ID  |  NAME          |\n");
                	printf("+------------------------------+\n");
                	printf("|        %3d  |  %-11s   |\n",temp->id,temp->name);
                	printf("+------------------------------+\n\n");
		}
	}
}

void findbyname()
{
        STUDENT *temp=NULL, *prev=NULL;

        if(head==NULL)
        {
                printf("List is empty...\n");
                return ;
        }

        char tname[20];
        printf("Enter Name to Search : ");
        scanf("%s",tname);

        if(head->next==NULL)
        {
                if(strcmp(head->name,tname))
                {
                        printf("The student having name %s not found...\n",tname);
                        return ;
                }

                printf("The student having name %s info is :- \n",tname);
                printf("+------------------------------+\n");
                printf("|         ID  |  NAME          |\n");
                printf("+------------------------------+\n");
                printf("|        %3d  |  %-11s   |\n",head->id,head->name);
                printf("+------------------------------+\n\n");
        }
        else
        {
                temp=head;
                while(temp && strcmp(temp->name,tname))
                {
                        prev=temp;
                        temp=temp->next;
                }

                if(temp==NULL)
                {
                        printf("The studenthaving name %s not found...\n",tname);
                        return ;
                }
                else
                {
                        printf("The student having name %s info is :- \n",tname);
                        printf("+------------------------------+\n");
                        printf("|         ID  |  NAME          |\n");
                        printf("+------------------------------+\n");
                        printf("|        %3d  |  %-11s   |\n",temp->id,temp->name);
                        printf("+------------------------------+\n\n");
                }
        }
}

void midnode()
{
	STUDENT *temp=NULL;
	int res,cnt=0;

	if(head==NULL)
	{
		printf("List is empty....\n");
		return ;
	}
	/*else if(head->next==NULL)
	{
		printf("The middle node is :- \n");
        	printf("+------------------------------+\n");
                printf("|         ID  |  NAME          |\n");
        	printf("+------------------------------+\n");
                printf("|        %3d  |  %-11s   |\n",temp->id,temp->name);
        	printf("+------------------------------+\n\n");
        
	}*/
	else
	{
		temp=head;
		while(temp->next)
		{
			cnt++;
			temp=temp->next;
		}
		if(cnt%2==0)
			res=cnt/2;
		else
			res=(cnt/2)+1;
		
		temp=head;
		while(temp->next && res--)
			temp=temp->next;
		
		printf("The middle node is :- \n");
		printf("+------------------------------+\n");
                printf("|         ID  |  NAME          |\n");
                printf("+------------------------------+\n");
                printf("|        %3d  |  %-11s   |\n",temp->id,temp->name);
                printf("+------------------------------+\n\n");
	}

}

void midnodewithoutcnt()
{
	if(head==NULL)
	{
		printf("List is empty...\n");
		return ;
	}

	STUDENT *fast=head,*slow=head;
	while(fast!=NULL && fast->next!=NULL)
	{
		slow=slow->next;
		fast=fast->next->next;
	}
		
	printf("The middle node is :- \n");
	printf("+------------------------------+\n");
        printf("|         ID  |  NAME          |\n");
        printf("+------------------------------+\n");
        printf("|        %3d  |  %-11s   |\n",slow->id,slow->name);
        printf("+------------------------------+\n\n");
}

void sortlistbyid()
{
	STUDENT *temp=NULL, *ptr=NULL;
	int temp_id;
	char temp_name[20];

	if(head==NULL)
	{
		printf("List is empty...\n");
		return ;
	}
	else if(head->next==NULL)
	{
		printf("Only single node is present...\n");
		return ;
	}
	else
	{
		for (temp=head; temp!=NULL; temp=temp->next)
        	{
            		for (ptr=head; ptr->next!=NULL; ptr=ptr->next)
            		{
                		if (ptr->id > ptr->next->id)
                		{
                    			temp_id = ptr->id;
                    			ptr->id = ptr->next->id;
                    			ptr->next->id = temp_id;
                    			
                    			strcpy(temp_name, ptr->name);
                    			strcpy(ptr->name, ptr->next->name);
                    			strcpy(ptr->next->name, temp_name);
                		}
            		}
        	}
	}
}

void savetofile()
{
    if(head == NULL)
    {
        printf("List is empty. Nothing to save.\n");
        return;
    }

    FILE *fp = fopen("student_database.txt", "w");
    if(fp == NULL)
    {
        printf("Error opening file for writing!\n");
        return;
    }

    STUDENT *temp = head;

    // Write header to file
    fprintf(fp, "+------------------------------+\n");
    fprintf(fp, "|         ID  |  NAME          |\n");
    fprintf(fp, "+------------------------------+\n");

    // Write each student's data
    while(temp != NULL)
    {
        fprintf(fp, "|        %3d  |  %-11s   |\n", temp->id, temp->name);
        temp = temp->next;
    }
    fprintf(fp, "+------------------------------+\n");
    fclose(fp);

    printf("Student data saved to 'student_database.txt' successfully!\n");
}

void NTHstart()
{
	STUDENT *temp=NULL;
	int num,cnt=0;
	if(head==NULL)
	{
		printf("List is empty....\n");
		return ;
	}
	
	printf("Enter Node Number : ");
	scanf("%d",&num);

	if(head->next==NULL)
	{
		if(num>1 | num<1)
		{
			printf("Invalid position..!\nOnly one node is present...\n");
			return ;
		}
		
		printf("+------------------------------+\n");
                printf("|         ID  |  NAME          |\n");
                printf("+------------------------------+\n");
                printf("|        %3d  |  %-11s   |\n",head->id,head->name);
                printf("+------------------------------+\n\n");
	}
	else
	{
		temp=head;

		while(temp)
		{
			cnt++;
			temp=temp->next;
		}
		if(num>cnt | num<1)
		{
			printf("Invalid position...\n");
			return ;
		}
		else
		{
			temp=head;
			while(num-- > 1)
			{
				temp=temp->next;
			}
			printf("+------------------------------+\n");
                	printf("|         ID  |  NAME          |\n");
                	printf("+------------------------------+\n");
                	printf("|        %3d  |  %-11s   |\n",temp->id,temp->name);
                	printf("+------------------------------+\n\n");
		}
	}
}

void NTHend()
{
	STUDENT *temp=NULL;
	int pos,cnt=0;

	if(head==NULL)
	{
		printf("List is empty...!\n");
		return ;
	}
 	
	printf("Enter Node Number : ");
        scanf("%d",&pos);
        if(head->next==NULL)
        {
                if(pos>1 | pos<1)
                {
                        printf("Inavalid position..!\nOnly one node is present...\n");
                        return ;
                }

                printf("+------------------------------+\n");
                printf("|         ID  |  NAME          |\n");
                printf("+------------------------------+\n");
                printf("|        %3d  |  %-11s   |\n",head->id,head->name);
                printf("+------------------------------+\n\n");
        }
	else
	{
		temp=head;
		while(temp)
		{
			cnt++;
			temp=temp->next;
		}

		if(pos>cnt | pos<1)
		{
			printf("Invalid position....!\n");
			return ;
		}
		else
		{
			temp=head;
		    	for (int i = 1; i < cnt - pos + 1; i++)
        			temp = temp->next;

	    		printf("+------------------------------+\n");
    			printf("|         ID  |  NAME          |\n");
    			printf("+------------------------------+\n");
			printf("|        %3d  |  %-11s   |\n", temp->id, temp->name);
    			printf("+------------------------------+\n\n");
		}
	}
}

int isprime(int num)
{
	int flag=0;
	if(num==1)
		return 0;

	for(int i=2; i<=(num/2); i++)
	{
		if(num%i==0)
		{
			flag=1;
			break;
		}
	}
	if(flag==0)
		return 1;
	else
		return 0;
}

void primeid()
{
	STUDENT *temp=NULL;
	int num,flag=1;

	if(head==NULL)
	{
		printf("List is empty...\n");
		return ;
	}
	else
	{
		temp=head;

		while(temp)
		{
			num=temp->id;
			if(isprime(num))
			{
				flag=0;
	    		
				/*printf("+------------------------------+\n");
    				printf("|         ID  |  NAME          |\n");*/
    				printf("+------------------------------+\n");
				printf("|        %3d  |  %-11s   |\n", temp->id, temp->name);
    				//printf("+------------------------------+\n");
			}
			temp=temp->next;
		}
		if(flag==1)
		{
			printf("ID as a prime number not found...!\n");
			return ;
		}
    		printf("+------------------------------+\n\n");
	}
}

void printnode()
{
        STUDENT *temp = head;
        if(head==NULL)
        {
                printf("List is empty...\n");
                return ;
        }
        printf("\n\n+------------------------------+\n");
        printf("|         ID  |  NAME          |\n");
        printf("+------------------------------+\n");
        while(temp != NULL)
        {
                printf("|        %3d  |  %-11s   |\n",temp->id,temp->name);
                temp = temp->next;
        }
        printf("+------------------------------+\n\n\n");        
}

int main()
{
        menu();
        return 0;
}
