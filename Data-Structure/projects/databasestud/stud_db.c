#include <stdio.h>
#include <stdlib.h>
#include <stdio_ext.h>
#include <string.h>
#include <stdbool.h>

int cnt = 0;
typedef struct student {
    int id;
    char name[20];
    struct student *next;
} STUDENT;

STUDENT *head = NULL;

// Function prototypes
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
void sortlistbyid();
void NTHstart();
void NTHend();
void primeid();
void printnode();
void savetofile();
void loadfromfile();
bool isprime(int num);

void menu() {
    char ch;

    // Load existing data when program starts
    loadfromfile();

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
            case 'h': savetofile(); exit(0);
            case 'i': dltwholeLL(); break;
            case 'j': detectloop(); break;
            case 'k': midnodewithoutcnt(); break;
            default: printf("Incorrect choice....!\n");
        }
    }
}

void loadfromfile() {
    FILE *fp = fopen("student_database.txt", "r");
    if(fp == NULL) {
        return; // File doesn't exist yet
    }

    char line[100];
    int id;
    char name[20];

    // Skip header lines
    for(int i = 0; i < 3; i++) {
        fgets(line, sizeof(line), fp);
    }

    while(fgets(line, sizeof(line), fp) != NULL) {
        if(strstr(line, "+-----") != NULL) break; // Footer line
        
        if(sscanf(line, "|        %d  |  %s   |", &id, name) == 2) {
            STUDENT *newnode = malloc(sizeof(STUDENT));
            newnode->id = id;
            strcpy(newnode->name, name);
            newnode->next = NULL;

            if(head == NULL) {
                head = newnode;
            } else {
                STUDENT *temp = head;
                while(temp->next != NULL) {
                    temp = temp->next;
                }
                temp->next = newnode;
            }
        }
    }
    fclose(fp);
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
    
    fprintf(fp, "+------------------------------+\n");
    fprintf(fp, "|         ID  |  NAME          |\n");
    fprintf(fp, "+------------------------------+\n");
    
    while(temp != NULL) {
        fprintf(fp, "|        %3d  |  %-11s   |\n", temp->id, temp->name);
        temp = temp->next;
    }
    
    fprintf(fp, "+------------------------------+\n");
    fclose(fp);
    printf("Student data saved successfully!\n");
}

void createnode() {
    STUDENT *newnode = malloc(sizeof(STUDENT));
    printf("Enter id : ");
    scanf("%d", &newnode->id);
    printf("Enter Name : ");
    scanf("%s", newnode->name);
    newnode->next = NULL;

    if(head == NULL) {
        head = newnode;
    } else {
        STUDENT *temp = head;
        while(temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newnode;
    }
}

void addfirst() {
    STUDENT *newnode = malloc(sizeof(STUDENT));
    printf("Enter id: ");
    scanf("%d", &newnode->id);
    printf("Enter Name: ");
    scanf("%s", newnode->name);
    newnode->next = head;
    head = newnode;
}

void addlast() {
    STUDENT *newnode = malloc(sizeof(STUDENT));
    printf("Enter id : ");
    scanf("%d", &newnode->id);
    printf("Enter name : ");
    scanf("%s", newnode->name);
    newnode->next = NULL;

    if(head == NULL) {
        head = newnode;
    } else {
        STUDENT *temp = head;
        while(temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newnode;
    }
}

void addatpos() {
    int pos, i = 1;
    printf("Enter position to add node: ");
    scanf("%d", &pos);

    if(pos < 1) {
        printf("Invalid position!\n");
        return;
    }

    STUDENT *newnode = malloc(sizeof(STUDENT));
    printf("Enter id: ");
    scanf("%d", &newnode->id);
    printf("Enter Name: ");
    scanf("%s", newnode->name);
    newnode->next = NULL;

    if(pos == 1) {
        newnode->next = head;
        head = newnode;
        return;
    }

    STUDENT *temp = head;
    while(temp != NULL && i < pos - 1) {
        temp = temp->next;
        i++;
    }

    if(temp == NULL) {
        printf("Invalid position!\n");
        free(newnode);
        return;
    }

    newnode->next = temp->next;
    temp->next = newnode;
}

void deletefirst() {
    if(head == NULL) {
        printf("List is empty!\n");
        return;
    }

    STUDENT *temp = head;
    head = head->next;
    free(temp);
    printf("First node deleted successfully!\n");
}

void deletelast() {
    if(head == NULL) {
        printf("List is empty!\n");
        return;
    }

    if(head->next == NULL) {
        free(head);
        head = NULL;
        printf("Last node deleted successfully!\n");
        return;
    }

    STUDENT *temp = head, *prev = NULL;
    while(temp->next != NULL) {
        prev = temp;
        temp = temp->next;
    }
    prev->next = NULL;
    free(temp);
    printf("Last node deleted successfully!\n");
}

void deleteatpos() {
    if(head == NULL) {
        printf("List is empty!\n");
        return;
    }

    int pos, cnt = 0;
    STUDENT *temp = head;
    while(temp != NULL) {
        cnt++;
        temp = temp->next;
    }

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1 || pos > cnt) {
        printf("Invalid position!\n");
        return;
    }

    if(pos == 1) {
        deletefirst();
        return;
    }

    if(pos == cnt) {
        deletelast();
        return;
    }

    temp = head;
    for(int i = 1; i < pos - 1; i++) {
        temp = temp->next;
    }

    STUDENT *delNode = temp->next;
    temp->next = delNode->next;
    free(delNode);
    printf("Node at position %d deleted successfully!\n", pos);
}

void dltwholeLL() {
    if(head == NULL) {
        printf("List is already empty!\n");
        return;
    }

    STUDENT *temp = head;
    while(temp != NULL) {
        STUDENT *next = temp->next;
        printf("Deleting ID %d...\n", temp->id);
        free(temp);
        temp = next;
    }
    head = NULL;
    printf("Entire list deleted successfully!\n");
}

void detectloop() {
    if(head == NULL) {
        printf("List is empty!\n");
        return;
    }

    STUDENT *slow = head, *fast = head;
    while(fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
        if(slow == fast) {
            printf("Loop detected in the list!\n");
            return;
        }
    }
    printf("No loop detected in the list.\n");
}

void countnode() {
    int count = 0;
    STUDENT *temp = head;
    while(temp != NULL) {
        count++;
        temp = temp->next;
    }
    printf("Total nodes: %d\n", count);
}

void findbyid() {
    if(head == NULL) {
        printf("List is empty!\n");
        return;
    }

    int searchId;
    printf("Enter ID to search: ");
    scanf("%d", &searchId);

    STUDENT *temp = head;
    while(temp != NULL) {
        if(temp->id == searchId) {
            printf("Student found:\n");
            printf("+------------------------------+\n");
            printf("|        %3d  |  %-11s   |\n", temp->id, temp->name);
            printf("+------------------------------+\n");
            return;
        }
        temp = temp->next;
    }
    printf("Student with ID %d not found!\n", searchId);
}

void findbyname() {
    if(head == NULL) {
        printf("List is empty!\n");
        return;
    }

    char searchName[20];
    printf("Enter name to search: ");
    scanf("%s", searchName);

    STUDENT *temp = head;
    while(temp != NULL) {
        if(strcmp(temp->name, searchName) == 0) {
            printf("Student found:\n");
            printf("+------------------------------+\n");
            printf("|        %3d  |  %-11s   |\n", temp->id, temp->name);
            printf("+------------------------------+\n");
            return;
        }
        temp = temp->next;
    }
    printf("Student with name %s not found!\n", searchName);
}

void midnode() {
    if(head == NULL) {
        printf("List is empty!\n");
        return;
    }

    int count = 0;
    STUDENT *temp = head;
    while(temp != NULL) {
        count++;
        temp = temp->next;
    }

    int mid = count / 2;
    temp = head;
    for(int i = 0; i < mid; i++) {
        temp = temp->next;
    }

    printf("Middle node:\n");
    printf("+------------------------------+\n");
    printf("|        %3d  |  %-11s   |\n", temp->id, temp->name);
    printf("+------------------------------+\n");
}

void midnodewithoutcnt() {
    if(head == NULL) {
        printf("List is empty!\n");
        return;
    }

    STUDENT *slow = head, *fast = head;
    while(fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    printf("Middle node:\n");
    printf("+------------------------------+\n");
    printf("|        %3d  |  %-11s   |\n", slow->id, slow->name);
    printf("+------------------------------+\n");
}

void sortlistbyid() {
    if(head == NULL || head->next == NULL) {
        printf("List is empty or has only one node!\n");
        return;
    }

    int tempId;
    char tempName[20];
    STUDENT *i, *j;

    for(i = head; i != NULL; i = i->next) {
        for(j = i->next; j != NULL; j = j->next) {
            if(i->id > j->id) {
                // Swap IDs
                tempId = i->id;
                i->id = j->id;
                j->id = tempId;

                // Swap names
                strcpy(tempName, i->name);
                strcpy(i->name, j->name);
                strcpy(j->name, tempName);
            }
        }
    }
    printf("List sorted by ID successfully!\n");
}

void NTHstart() {
    if(head == NULL) {
        printf("List is empty!\n");
        return;
    }

    int n;
    printf("Enter position from start: ");
    scanf("%d", &n);

    if(n < 1) {
        printf("Invalid position!\n");
        return;
    }

    STUDENT *temp = head;
    for(int i = 1; i < n && temp != NULL; i++) {
        temp = temp->next;
    }

    if(temp == NULL) {
        printf("Position exceeds list length!\n");
        return;
    }

    printf("Node at position %d from start:\n", n);
    printf("+------------------------------+\n");
    printf("|        %3d  |  %-11s   |\n", temp->id, temp->name);
    printf("+------------------------------+\n");
}

void NTHend() {
    if(head == NULL) {
        printf("List is empty!\n");
        return;
    }

    int n;
    printf("Enter position from end: ");
    scanf("%d", &n);

    if(n < 1) {
        printf("Invalid position!\n");
        return;
    }

    // First find the length of the list
    int length = 0;
    STUDENT *temp = head;
    while(temp != NULL) {
        length++;
        temp = temp->next;
    }

    if(n > length) {
        printf("Position exceeds list length!\n");
        return;
    }

    temp = head;
    for(int i = 1; i < length - n + 1; i++) {
        temp = temp->next;
    }

    printf("Node at position %d from end:\n", n);
    printf("+------------------------------+\n");
    printf("|        %3d  |  %-11s   |\n", temp->id, temp->name);
    printf("+------------------------------+\n");
}

bool isprime(int num) {
    if(num <= 1) return false;
    if(num <= 3) return true;
    if(num % 2 == 0 || num % 3 == 0) return false;
    
    for(int i = 5; i * i <= num; i += 6) {
        if(num % i == 0 || num % (i + 2) == 0) {
            return false;
        }
    }
    return true;
}

void primeid() {
    if(head == NULL) {
        printf("List is empty!\n");
        return;
    }

    bool found = false;
    STUDENT *temp = head;
    
    printf("Students with prime IDs:\n");
    printf("+------------------------------+\n");
    
    while(temp != NULL) {
        if(isprime(temp->id)) {
            printf("|        %3d  |  %-11s   |\n", temp->id, temp->name);
            found = true;
        }
        temp = temp->next;
    }
    
    if(!found) {
        printf("No students with prime IDs found!\n");
    }
    printf("+------------------------------+\n");
}

void printnode() {
    if(head == NULL) {
        printf("List is empty!\n");
        return;
    }

    STUDENT *temp = head;
    printf("\nStudent List:\n");
    printf("+------------------------------+\n");
    printf("|         ID  |  NAME          |\n");
    printf("+------------------------------+\n");
    
    while(temp != NULL) {
        printf("|        %3d  |  %-11s   |\n", temp->id, temp->name);
        temp = temp->next;
    }
    
    printf("+------------------------------+\n\n");
}

int main() {
    menu();
    return 0;
}
