#include <stdio.h>
#include <stdlib.h>
#include <stdio_ext.h>
#include <string.h>

int cnt = 0;

typedef struct student {
    int id;
    char name[20];
    struct student *prev;
    struct student *next;
} STUDENT;

STUDENT *head = NULL;
STUDENT *tail = NULL;  // Added tail pointer for doubly linked list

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
void printReversed();  // New function for doubly linked list

void menu() {
    char ch;

    while(1) {
        printf("+---------------------------------+\n");
        printf("|        -*-*-*  MENU  *-*-*-     |\n");
        printf("+---------------------------------+\n");
        printf("|       1-CREATE NODE             |\n");
        printf("|       2-PRINT NODE              |\n");
        printf("|       3-ADD FIRST               |\n");
        printf("|       4-ADD LAST                |\n");
        printf("|       5-SAVE TO FILE            |\n");
        printf("|       6-COUNT NODE              |\n");
        printf("|       7-ADD AT POS              |\n");
        printf("|       8-DELETE FIRST            |\n");
        printf("|       9-DELETE LAST             |\n");
        printf("|       0-DELETE AT POS           |\n");
        printf("|       a-SORT LIST BY ID         |\n");
        printf("|       b-FIND MID NODE           |\n");
        printf("|       c-FIND BY ID              |\n");
        printf("|       d-FIND BY NAME            |\n");
        printf("|       e-PRINT Nth FROM START    |\n");
        printf("|       f-PRINT Nth FROM END      |\n");
        printf("|       g-PRINT PRIME ID INFO     |\n");
        printf("|       h-EXIT                    |\n");
        printf("|       i-DELETE WHOLE LL         |\n");
        printf("|       j-DETECT LOOP IN LL       |\n");
        printf("|       k-MID NODE WITHOUT COUNT  |\n");
        printf("|       l-PRINT REVERSED LIST     |\n");  
        printf("+---------------------------------+\n");

        printf("Enter Choice : ");
        __fpurge(stdin);
        scanf("%c", &ch);

        switch(ch) {
            case '1': createnode(); break;
            case '2': printnode(); break;
            case '3': addfirst(); break;
            case '4': addlast(); break;
            case '5': savetofile(); break;
            case '6': countnode(); break;
            case '7': addatpos(); break;
            case '8': deletefirst(); break;
            case '9': deletelast(); break;
            case '0': deleteatpos(); break;
            case 'a': sortlistbyid(); break;
            case 'b': midnode(); break;
            case 'c': findbyid(); break;
            case 'd': findbyname(); break;
            case 'e': NTHstart(); break;
            case 'f': NTHend(); break;
            case 'g': primeid(); break;
            case 'h': exit(0);
            case 'i': dltwholeLL(); break;
            case 'j': detectloop(); break;
            case 'k': midnodewithoutcnt(); break;
            case 'l': printReversed(); break;
            default: printf("Incorrect choice....!\n");
        }
    }
}

void createnode() {
    STUDENT *newnode = malloc(sizeof(STUDENT));
    printf("Enter id : ");
    scanf("%d", &newnode->id);
    printf("Enter Name : ");
    scanf("%s", newnode->name);
    
    newnode->prev = NULL;
    newnode->next = NULL;

    if(head == NULL) {
        head = tail = newnode;
    } else {
        tail->next = newnode;
        newnode->prev = tail;
        tail = newnode;
    }
}

void addfirst() {
    STUDENT *newnode = (STUDENT *)malloc(sizeof(STUDENT));
    printf("Enter id: ");
    scanf("%d", &newnode->id);
    printf("Enter Name: ");
    scanf("%s", newnode->name);
    
    newnode->prev = NULL;
    newnode->next = NULL;

    if(head == NULL) {
        head = tail = newnode;
    } else {
        newnode->next = head;
        head->prev = newnode;
        head = newnode;
    }
}

void addlast() {
    if(head == NULL) {
        createnode();
        return;
    }

    STUDENT *newnode = (STUDENT *)malloc(sizeof(STUDENT));
    printf("Enter id : ");
    scanf("%d", &newnode->id);
    printf("Enter name : ");
    scanf("%s", newnode->name);
    
    newnode->prev = NULL;
    newnode->next = NULL;

    tail->next = newnode;
    newnode->prev = tail;
    tail = newnode;
}

void addatpos() {
    int pos, i = 1;
    printf("Enter position to add node: ");
    scanf("%d", &pos);

    if(pos < 1) {
        printf("Invalid position....!\n");
        return;
    }

    STUDENT *newnode = (STUDENT *)malloc(sizeof(STUDENT));
    printf("Enter id: ");
    scanf("%d", &newnode->id);
    printf("Enter Name: ");
    scanf("%s", newnode->name);
    
    newnode->prev = NULL;
    newnode->next = NULL;

    if(pos == 1) {
        if(head == NULL) {
            head = tail = newnode;
        } else {
            newnode->next = head;
            head->prev = newnode;
            head = newnode;
        }
        return;
    }

    STUDENT *temp = head;
    while(temp != NULL && i < pos - 1) {
        temp = temp->next;
        i++;
    }
    
    if(temp == NULL) {
        printf("Invalid position....!\n");
        free(newnode);
        return;
    }

    newnode->next = temp->next;
    newnode->prev = temp;
    if(temp->next != NULL) {
        temp->next->prev = newnode;
    } else {
        tail = newnode;  // Update tail if adding at the end
    }
    temp->next = newnode;
}

void countnode() {
    STUDENT *temp = head;
    int cnt = 0;

    while(temp) {
        cnt++;
        temp = temp->next;
    }
    printf("The node count : %d\n", cnt);
}

void deletefirst() {
    if(head == NULL) {
        printf("List is empty....!\n");
        return;
    }

    STUDENT *temp = head;
    
    if(head == tail) {  // Only one node
        head = tail = NULL;
    } else {
        head = head->next;
        head->prev = NULL;
    }
    
    free(temp);
    printf("First node deleted successfully....!\n");
}

void deletelast() {
    if(head == NULL) {
        printf("List is empty...\n");
        return;
    }

    STUDENT *temp = tail;
    
    if(head == tail) {  // Only one node
        head = tail = NULL;
    } else {
        tail = tail->prev;
        tail->next = NULL;
    }
    
    free(temp);
    printf("Last node deleted successfully.....\n");
}

void deleteatpos() {
    if(head == NULL) {
        printf("List is empty......\n");
        return;
    }

    int pos;
    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1) {
        printf("Invalid position.....\n");
        return;
    }

    if(pos == 1) {
        deletefirst();
        return;
    }

    STUDENT *temp = head;
    int i = 1;
    
    while(temp != NULL && i < pos) {
        temp = temp->next;
        i++;
    }

    if(temp == NULL) {
        printf("Invalid position.....\n");
        return;
    }

    if(temp == tail) {
        deletelast();
        return;
    }

    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    free(temp);
    printf("Deleted successfully....\n");
}

void dltwholeLL() {
    if(head == NULL) {
        printf("List is empty...\n");
        return;
    }

    STUDENT *temp = head;
    STUDENT *nextNode = NULL;

    printf("\n");
    while(temp != NULL) {
        nextNode = temp->next;
        printf("Deleting ID %d data...\n", temp->id);
        free(temp);
        temp = nextNode;
    }
    printf("\n");
    
    head = tail = NULL;
}

void detectloop() {
    if(head == NULL) {
        printf("List is empty...\n");
        return;
    }

    STUDENT *fast = head, *slow = head;
    int flag = 0;
    
    while(fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if(fast == slow) {
            flag = 1;
            break;
        }
    }

    if(flag == 1)
        printf("The loop is detected in linked list\n");
    else
        printf("The loop is not detected in linked list\n");
}

void findbyid() {
    if(head == NULL) {
        printf("List is empty...\n");
        return;
    }

    int temp_id;
    printf("Enter ID to Search : ");
    scanf("%d", &temp_id);

    STUDENT *temp = head;
    while(temp != NULL && temp->id != temp_id) {
        temp = temp->next;
    }

    if(temp == NULL) {
        printf("The ID No.%d student not found...\n", temp_id);
        return;
    }

    printf("The ID no.%d student info is :- \n", temp_id);
    printf("+------------------------------+\n");
    printf("|         ID  |  NAME          |\n");
    printf("+------------------------------+\n");
    printf("|        %3d  |  %-11s   |\n", temp->id, temp->name);
    printf("+------------------------------+\n\n");
}

void findbyname() {
    if(head == NULL) {
        printf("List is empty...\n");
        return;
    }

    char tname[20];
    printf("Enter Name to Search : ");
    scanf("%s", tname);

    STUDENT *temp = head;
    while(temp != NULL && strcmp(temp->name, tname)) {
        temp = temp->next;
    }

    if(temp == NULL) {
        printf("The student having name %s not found...\n", tname);
        return;
    }

    printf("The student having name %s info is :- \n", tname);
    printf("+------------------------------+\n");
    printf("|         ID  |  NAME          |\n");
    printf("+------------------------------+\n");
    printf("|        %3d  |  %-11s   |\n", temp->id, temp->name);
    printf("+------------------------------+\n\n");
}

void midnode() {
    if(head == NULL) {
        printf("List is empty....\n");
        return;
    }

    STUDENT *temp = head;
    int cnt = 0;

    while(temp != NULL) {
        cnt++;
        temp = temp->next;
    }

    int mid = cnt / 2;
    if(cnt % 2 == 0) {
        mid--;  // For even length, we'll take the first middle node
    }

    temp = head;
    while(mid--) {
        temp = temp->next;
    }

    printf("The middle node is :- \n");
    printf("+------------------------------+\n");
    printf("|         ID  |  NAME          |\n");
    printf("+------------------------------+\n");
    printf("|        %3d  |  %-11s   |\n", temp->id, temp->name);
    printf("+------------------------------+\n\n");
}

void midnodewithoutcnt() {
    if(head == NULL) {
        printf("List is empty...\n");
        return;
    }

    STUDENT *fast = head, *slow = head;
    
    while(fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    printf("The middle node is :- \n");
    printf("+------------------------------+\n");
    printf("|         ID  |  NAME          |\n");
    printf("+------------------------------+\n");
    printf("|        %3d  |  %-11s   |\n", slow->id, slow->name);
    printf("+------------------------------+\n\n");
}

void sortlistbyid() {
    if(head == NULL) {
        printf("List is empty...\n");
        return;
    }
    
    if(head == tail) {
        printf("Only single node is present...\n");
        return;
    }

    int swapped;
    STUDENT *ptr1;
    STUDENT *lptr = NULL;

    do {
        swapped = 0;
        ptr1 = head;

        while(ptr1->next != lptr) {
            if(ptr1->id > ptr1->next->id) {
                // Swap data
                int temp_id = ptr1->id;
                ptr1->id = ptr1->next->id;
                ptr1->next->id = temp_id;

                char temp_name[20];
                strcpy(temp_name, ptr1->name);
                strcpy(ptr1->name, ptr1->next->name);
                strcpy(ptr1->next->name, temp_name);

                swapped = 1;
            }
            ptr1 = ptr1->next;
        }
        lptr = ptr1;
    } while(swapped);
}

void savetofile() {
    if(head == NULL) {
        printf("List is empty. Nothing to save.\n");
        return;
    }

    FILE *fp = fopen("student_database.txt", "w");
    if(fp == NULL) {
        printf("Error opening file for writing!\n");
        return;
    }

    STUDENT *temp = head;

    // Write header to file
    fprintf(fp, "+------------------------------+\n");
    fprintf(fp, "|         ID  |  NAME          |\n");
    fprintf(fp, "+------------------------------+\n");

    // Write each student's data
    while(temp != NULL) {
        fprintf(fp, "|        %3d  |  %-11s   |\n", temp->id, temp->name);
        temp = temp->next;
    }
    fprintf(fp, "+------------------------------+\n");
    fclose(fp);

    printf("Student data saved to 'student_database.txt' successfully!\n");
}

void NTHstart() {
    if(head == NULL) {
        printf("List is empty....\n");
        return;
    }

    int num;
    printf("Enter Node Number : ");
    scanf("%d", &num);

    if(num < 1) {
        printf("Invalid position..!\n");
        return;
    }

    STUDENT *temp = head;
    int i = 1;
    
    while(temp != NULL && i < num) {
        temp = temp->next;
        i++;
    }

    if(temp == NULL) {
        printf("Invalid position...\n");
        return;
    }

    printf("+------------------------------+\n");
    printf("|         ID  |  NAME          |\n");
    printf("+------------------------------+\n");
    printf("|        %3d  |  %-11s   |\n", temp->id, temp->name);
    printf("+------------------------------+\n\n");
}

void NTHend() {
    if(head == NULL) {
        printf("List is empty...!\n");
        return;
    }

    int pos;
    printf("Enter Node Number : ");
    scanf("%d", &pos);

    if(pos < 1) {
        printf("Invalid position....!\n");
        return;
    }

    STUDENT *temp = tail;
    int i = 1;
    
    while(temp != NULL && i < pos) {
        temp = temp->prev;
        i++;
    }

    if(temp == NULL) {
        printf("Invalid position....!\n");
        return;
    }

    printf("+------------------------------+\n");
    printf("|         ID  |  NAME          |\n");
    printf("+------------------------------+\n");
    printf("|        %3d  |  %-11s   |\n", temp->id, temp->name);
    printf("+------------------------------+\n\n");
}

int isprime(int num) {
    int flag = 0;
    if(num == 1)
        return 0;

    for(int i = 2; i <= (num/2); i++) {
        if(num % i == 0) {
            flag = 1;
            break;
        }
    }
    return (flag == 0) ? 1 : 0;
}

void primeid() {
    if(head == NULL) {
        printf("List is empty...\n");
        return;
    }

    STUDENT *temp = head;
    int flag = 1;

    printf("+------------------------------+\n");
    printf("|         ID  |  NAME          |\n");
    printf("+------------------------------+\n");
    
    while(temp != NULL) {
        if(isprime(temp->id)) {
            flag = 0;
            printf("|        %3d  |  %-11s   |\n", temp->id, temp->name);
        }
        temp = temp->next;
    }
    
    if(flag == 1) {
        printf("ID as a prime number not found...!\n");
    }
    printf("+------------------------------+\n\n");
}

void printnode() {
    STUDENT *temp = head;
    if(head == NULL) {
        printf("List is empty...\n");
        return;
    }
    
    printf("\n\n+------------------------------+\n");
    printf("|         ID  |  NAME          |\n");
    printf("+------------------------------+\n");
    
    while(temp != NULL) {
        printf("|        %3d  |  %-11s   |\n", temp->id, temp->name);
        temp = temp->next;
    }
    printf("+------------------------------+\n\n\n");
}

void printReversed() {
    STUDENT *temp = tail;
    if(tail == NULL) {
        printf("List is empty...\n");
        return;
    }
    
    printf("\n\nReversed List:\n");
    printf("+------------------------------+\n");
    printf("|         ID  |  NAME          |\n");
    printf("+------------------------------+\n");
    
    while(temp != NULL) {
        printf("|        %3d  |  %-11s   |\n", temp->id, temp->name);
        temp = temp->prev;
    }
    printf("+------------------------------+\n\n\n");
}

int main() {
    menu();
    return 0;
}
