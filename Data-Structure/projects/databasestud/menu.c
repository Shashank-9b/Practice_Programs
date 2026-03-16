# include "myheader.h"

int main()
{
        STUDENT *head = NULL;
        char choice;
	//head = syncfromfile(head);

        while(1)
        {
                printf("+-------------------------------------+\n");
                printf("| -*-*-*- STUDENT RECORD MENU -*-*-*- |\n");
                printf("+-------------------------------------+\n");
                printf("|          a/A : ADD NEW RECORD       |\n");
                printf("|          p/P : SHOW THE LIST        |\n");
                printf("|          d/D : DELETE A RECORD      |\n");
                printf("|          s/S : SAVE                 |\n");
                printf("|          e/E : EXIT                 |\n");
                printf("+-------------------------------------+\n");
                printf("Enter Choice : ");
                __fpurge(stdin);
                scanf("%c",&choice);

                switch(choice)
                {
                        case 'A' : head = stud_add(head);
                                   break;
                        case 'a' : head = stud_add(head);
                                   break;
                        case 'P' : stud_show(head);
                                   break;
                        case 'p' : stud_show(head);
                                   break;
                        /*case 'S' : save(head);
                                   break;
                        case 's' : save(head);
                                   break;*/
                        case 'E' : exit(0);
                        case 'e' : exit(0);
			default : printf("Invalid choice...\n");
                }
        }

        return 0;
}
