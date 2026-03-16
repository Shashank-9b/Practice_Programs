#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <time.h>

#define MAX_SEATS 5
#define MAX_TRAINS 5

typedef struct {
    char name[50];
    char pass[20];
} uinfo;

typedef struct {
    char tno[10];
    char tname[40];
    char source[30];
    char destination[30];
    int total_seats;
} tinfo;

typedef struct {
    char tno[10];
    char date[15];
    char name[50];
    int age;
    char gender;
    int seat_no;
    int status; // 1 for confirmed, 0 for waiting, -1 for cancelled
} pinfo;

typedef struct {
    char tno[10];
    char date[15];
    int total_seats;
    int booked_seats;
    int waiting_list;
} sinfo;

int is_valid_password(char *password);
int is_username_taken(char *username);
void display_train();
void signup();
void ticketreserve();
void ticketcancel();
void ticketbooking();
void newmenu();
int signin();
void menu();
void initialize_trains();
int is_train_exists(char *tno);
void add_train();
void display_all_trains();
void save_seat_info(sinfo *s);
void load_seat_info(sinfo *s, char *tno, char *date);
void save_passenger(pinfo *p);

int main() {
    initialize_trains();
    menu();
    return 0;
}

int is_valid_password(char *password) {
    if (strlen(password) < 8)
        return 0;
    int has_upper=0, has_lower=0, has_digit=0, has_special=0;
    for (int i = 0; password[i]; i++) {
        if (isupper(password[i])) has_upper = 1;
        else if (islower(password[i])) has_lower = 1;
        else if (isdigit(password[i])) has_digit = 1;
        else has_special = 1;
    }
    return has_upper && has_lower && has_digit && has_special;
}

int is_username_taken(char *username) {
    FILE *fp = fopen("usr_logins", "r");
    if (!fp) return 0;
    uinfo t;
    while (fread(&t, sizeof(uinfo), 1, fp)) {
        if (strcmp(t.name, username) == 0) {
            fclose(fp);
            return 1;
        }
    }
    fclose(fp);
    return 0;
}

void display_train() {
    printf("\n");
    printf("+----------------------------------------------------------------------------------+\n");
    printf("|   ⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀SHASHANK⠀⠀⠀⠀⠀⠀⢀⣀⣀⣀⣀⣀⣀⣀⡀                   ⠀|\n");
    printf("|⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣀⣤⣶⣿⣛⢽⡍⠉⠉⠉⠛⠻⢭⡉⠉⣉⡭⠿⠉⠉⠉⠉⠉⠉⠁⠀⠀⠈⠁⠀                       |\n");
    printf("|⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⣠⢶⣿⣟⡿⢿⡿⠋⠑⡇⠀⠀⠀⢀⣠⠤⠟⣏⠁⠀⠀⠀⠀⠀⠀⣀⠀⠀⠀⠀⢀⠀                      ⠀|\n");
    printf("|⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⣠⡾⢯⣄⣀⣀⠀⠉⠉⠀⢀⡜⣀⡤⠖⠚⠉⠀⠀⠀⡟⠀⠀⠀⠀⠀⢀⣀⣿⠤⣴⡦⣾⣿⠆                     ⠀|\n");
    printf("|⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣠⡴⣿⡿⡶⠂⡄⠈⠉⠉⢙⣶⣶⣿⠯⠥⠒⠒⠒⠒⠲⢤⣤⣇⣤⣤⣴⣾⣿⣿⣿⡇⠰⣿⡇⠿⠛⠀⠀                     |\n");
    printf("|⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⣤⣾⣽⠟⠁⡴⠁⡜⠀⣠⣴⣾⡿⠟⠋⢀⡤⠀⢠⠊⠀⢀⣴⣿⠟⠁⣿⣿⣿⢿⣿⠿⠽⠃⡂⠁⢀⡠⢔⣺⡧                     |\n");
    printf("|⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣠⣴⣿⣿⡽⠁⠀⠘⣁⣴⣷⣿⠿⠛⠉⠀⣀⣠⠮⠤⠖⠒⠒⠒⣺⠋⠛⠒⠒⠛⠛⠋⣉⡀⠄⢂⡡⠔⣂⡥⠖⠋⠁⠀                     |\n");
    printf("|⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⣠⣾⠟⠉⠙⠛⣉⡩⣶⣿⡿⠟⠋⠁⣀⠤⠒⠉⠁     ⣠⠞⠁⠀⠀⠀⣀⡤⠒⢉⡡⠔⢊⣡⠴⠊⠉⠀⠀⠀⠀                      |\n");
    printf("|⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⡴⢿⣟⠁⢀⣠⢴⣪⣷⠟⠋⢁⣠⠤⠚⠉⠀       ⣠⠞⠁⣀⡤⠔⠚⢉⡠⠔⠊⣁⡤⠖⠋⠀⠀⠀⠀⠀⠀⠀⠀                     ⠀|\n");
    printf("|⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣠⣶⠋⠁⠀⠈⢉⣭⡶⠟⢉⣠⠴⠚⠉⠀    ⠀    ⣠⡾⠵⠒⠉⢁⡠⠔⠊⢁⣠⠴⠋⠁⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀                     ⠀|\n");
    printf("|⠀⠀⠀⠀⠀⠀⠀⠀⣴⡞⠁⠙⠳⠤⣤⠾⠛⢉⠤⠖⠋⠁⠀       ⢀⣀⢤⡶⠛⠁⢀⣠⢴⣻⣿⣤⡤⠞⠉⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀                     ⠀|\n");
    printf("|⠀⠀⠀⠀⠀⠀⣴⢿⡁⠙⠦⠤⠔⠋⠁⠀⠀⠀⠀⠀    ⠀⢀⣀⠤⠒⠊⢁⡴⢋⣠⠔⣚⣭⣶⣿⡿⠟⠉⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀                     |\n");
    printf("|⠀⠀⠀⠀⢀⡼⠃⠀⠉⠳⣄⠀⠀⠀⠀⣀⡤⠒⠀⠀⢀⣀⠤⠖⠊⠉⠀⠀⢀⣠⣾⢛⣡⣶⣟⣿⠷⠋⠁⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀                     |\n");
    printf("|⠀⠀⠀⠀⡾⠁⠀⠀⠀⠀⠘⡆⣠⠴⠋⠁⣀⠤⠖⠊⠉⠀⠀⠀⣀⡤⠔⠊⠉⠀⡽⣿⡯⠗⠋⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀                     ⠀|\n");
    printf("|⠀⠀⠀⣼⠁⠀⠀⢀⣠⠴⠚⢧⠠⠔⠚⠉⠀⠀⠀⢀⡠⠴⠒⠉⠀⠀⢀⣠⣴⡿⠛⠉⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀WELCOME TO MY IRCTC...              |\n");
    printf("|⠀⠀⠀⢿⠀⠰⠚⠉⠀⠀⠀⢸⠀⠀⢀⣀⠤⠖⠋⠁⠀⢀⣀⠤⠖⣻⠟⠋⠁⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀ THE LIFELINE OF THE NATION...   |\n");
    printf("|⠀⠀⠀⣈⣧⣄⡀⢀⣀⣀⡤⣾⠒⢊⣉⣀⣠⣤⣶⡲⠞⢉⡠⠖⠋⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀       ⠀⠀⠀⠀⠀⠀⠀⠀                     ⠀|\n");
    printf("|⠀⣠⣤⡶⠟⢛⣡⠤⠋⠉⠉⠉⠉⠉⢉⣠⣴⡿⠛⣉⡤⠚⠉⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀BOOK YOUR TICKETS WHEREVER         ⠀|\n");
    printf("|⠐⠋⠡⠔⠊⠉⠀⠀⠀⠀⠀⠀⣠⠴⣺⠝⠊⣡⠴⠊⠁⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀YOUR HEART SAYS...     ⠀  |\n");
    printf("|                                                                                  |\n");
    printf("+----------------------------------------------------------------------------------+\n");
}

void signup() {
    FILE *fp = fopen("usr_logins", "a+");
    if (!fp) {
        printf("Error opening file.\n");
        exit(1);
    }

    uinfo t;
    int attempts = 0;

    while (1) {
        printf("\nEnter new username: ");
        scanf("%s", t.name);
        if (is_username_taken(t.name))
            printf("Username already exists. Try a different one.\n");
        else
            break;
    }

    while (attempts < 5) {
        printf("Enter password: ");
        scanf("%s", t.pass);
        if (is_valid_password(t.pass)) {
            fwrite(&t, sizeof(uinfo), 1, fp);
            printf("Sign-up successful!\n");
            fclose(fp);
            return;
        } else {
            printf("Invalid password. Must be at least 8 characters, include upper, lower, digit, and special char.\n");
            attempts++;
        }
    }

    printf("TIME OUT: Too many failed attempts. Please try signing up again.\n");
    fclose(fp);
}

void ticketreserve() {
    char ch;
    while (1) {
        printf("\n+-------------------+------------------+\n");
        printf("| 1: Reserve Ticket |  2: Back to Menu |\n");
        printf("+-------------------+------------------+\n");
        printf("Enter Choice: ");
        scanf(" %c", &ch);

        switch (ch) {
            case '1': {
                display_all_trains();

                char tno[10], date[15];
                int seats, available;

                printf("\nEnter Train Number (or '0' to go back): ");
                scanf("%s", tno);

                if (strcmp(tno, "0") == 0) {
                    break;
                }

                if (!is_train_exists(tno)) {
                    printf("Invalid Train Number!\n");
                    continue;
                }

                printf("Enter Date of Journey (DD-MM-YYYY): ");
                scanf("%s", date);

                sinfo s;
                load_seat_info(&s, tno, date);

                printf("Enter Number of Seats to Reserve (Max %d): ", MAX_SEATS);
                scanf("%d", &seats);

                available = MAX_SEATS - s.booked_seats;
                if (seats > available) {
                    printf("Only %d seats available. Booking %d seats.\n", available, available);
                    seats = available;
                }

                if (seats <= 0) {
                    printf("No seats available. Adding to waiting list.\n");
                    s.waiting_list += seats;
                    save_seat_info(&s);
                    continue;
                }

                for (int i = 0; i < seats; i++) {
                    pinfo p;
                    strcpy(p.tno, tno);
                    strcpy(p.date, date);

                    printf("\nPassenger %d Details:\n", i+1);
                    printf("Name: ");
                    scanf("%s", p.name);
                    printf("Age: ");
                    scanf("%d", &p.age);
                    printf("Gender (M/F): ");
                    scanf(" %c", &p.gender);

                    p.seat_no = s.booked_seats + 1;
                    p.status = 1;

                    save_passenger(&p);
                    s.booked_seats++;
                }

                save_seat_info(&s);
                printf("Ticket reservation successful!\n");
                break;
            }
            case '2':
                return;
            default:
                printf("Invalid choice!\n");
        }
    }
}

void ticketcancel() {
    char ch;
    while (1) {
        printf("\n+------------------+------------------+\n");
        printf("| 1: Cancel Ticket |  2: Back to Menu |\n");
        printf("+------------------+------------------+\n");
        printf("Enter Choice: ");
        scanf(" %c", &ch);

        switch (ch) {
            case '1': {
                char tno[10], date[15];
                int seat;

                printf("\nEnter Train Number: ");
                scanf("%s", tno);

                printf("Enter Date of Journey (DD-MM-YYYY): ");
                scanf("%s", date);

                printf("Enter Seat Number to Cancel: ");
                scanf("%d", &seat);

                // Open passenger file and find the booking
                FILE *fp = fopen("passengers.dat", "r+");
                if (!fp) {
                    printf("No bookings found!\n");
                    break;
                }

                pinfo p;
                int found = 0;
                long pos = 0;

                while (fread(&p, sizeof(pinfo), 1, fp)) {
                    if (strcmp(p.tno, tno) == 0 && strcmp(p.date, date) == 0 && p.seat_no == seat) {
                        found = 1;
                        break;
                    }
                    pos = ftell(fp);
                }

                if (!found) {
                    printf("Booking not found!\n");
                    fclose(fp);
                    break;
                }

                // Mark as cancelled
                p.status = -1;
                fseek(fp, pos, SEEK_SET);
                fwrite(&p, sizeof(pinfo), 1, fp);

                // Update seat info
                sinfo s;
                load_seat_info(&s, tno, date);
                s.booked_seats--;
                save_seat_info(&s);

                fclose(fp);
                printf("Ticket cancellation successful!\n");
                break;
            }
            case '2':
                return;
            default:
                printf("Invalid choice!\n");
        }
    }
}

void ticketbooking() {
    char ch;
    while (1) {
        printf("\n+----------------------+------------------+\n");
        printf("| 1: View All Bookings |  2: Back to Menu |\n");
        printf("+----------------------+------------------+\n");
        printf("Enter Choice: ");
        scanf(" %c", &ch);

        switch (ch) {
            case '1': {
                FILE *fp = fopen("passengers.dat", "r");
                if (!fp) {
                    printf("No bookings found!\n");
                    break;
                }

                printf("\nAll Bookings:\n");
                printf("+------------+------------+------+----------+-----+--------+-----------+\n");
                printf("| Train No   | Date       | Seat | Name     | Age | Gender |   Status  |\n");
                printf("+------------+------------+------+----------+-----+--------+-----------+\n");

                pinfo p;
                while (fread(&p, sizeof(pinfo), 1, fp)) {
                    if (p.status >= 0) {  // Only show active bookings
                        printf("| %-10s | %-10s | %4d | %-8s | %3d | %6c | %-8s |\n",
                               p.tno, p.date, p.seat_no, p.name, p.age, p.gender,
                               p.status == 1 ? "Confirmed" : "Waiting");
                    }
                }
                printf("+------------+------------+------+----------+-----+--------+-----------+\n");
                fclose(fp);
                break;
            }
            case '2':
                return;
            default:
                printf("Invalid choice!\n");
        }
    }
}

void newmenu() {
    char ch;
    while (1) {
        printf("\n+--------------------+-------------------+---------------------+----------+\n");
        printf("| r/R:Reserve Ticket | c/C:Cancel Ticket | b/B:Booking Details | q/Q:quit |\n");
        printf("+--------------------+-------------------+---------------------+----------+\n");
        printf("Enter Choice : ");
        scanf(" %c", &ch);

        switch (ch) {
            case 'r':
            case 'R': ticketreserve(); break;
            case 'c':
            case 'C': ticketcancel(); break;
            case 'b':
            case 'B': ticketbooking(); break;
            case 'q':
            case 'Q': return;
            default: printf("Invalid Choice..!\n");
        }
    }
}

int signin() {
    FILE *fp = fopen("usr_logins", "r");
    if (!fp) {
        printf("Error opening file.\n");
        exit(1);
    }

    char username[50], password[20];
    uinfo t;
    int attempts = 0;

    while (attempts < 3) {
        printf("\nEnter username: ");
        scanf("%s", username);
        printf("Enter password: ");
        scanf("%s", password);

        rewind(fp);
        while (fread(&t, sizeof(uinfo), 1, fp)) {
            if (strcmp(t.name, username) == 0 && strcmp(t.pass, password) == 0) {
                printf("Login successful..!\n");
                fclose(fp);
                newmenu();
                return 1;
            }
        }

        printf("Incorrect username or password...Try again.\n");
        attempts++;
    }

    printf("You have reached max no. of attempts, please wait for 5 mins to login again.\n");
    fclose(fp);
    return 0;
}

void menu() {
    display_train();

    char ch;
    while (1) {
        printf("\n+---------------+---------------+-------------+\n");
        printf("|   1:Sign-up   |   2:Sign-in   |   3: Quit   |\n");
        printf("+---------------+---------------+-------------+\n");
        printf("Enter choice: ");
        scanf(" %c", &ch);

        switch (ch) {
            case '1': signup(); break;
            case '2': signin(); break;
            case '3': exit(0);
            default: printf("Invalid choice..!\n");
        }
    }
}

void initialize_trains() {
    FILE *fp = fopen("trains.dat", "r");
    if (fp) {
        fclose(fp);
        return;
    }

    fp = fopen("trains.dat", "w");
    tinfo trains[MAX_TRAINS] = {
        {"12301", "Rajdhani Express", "Delhi", "Mumbai", 50},
        {"12302", "Shatabdi Express", "Chennai", "Bangalore", 40},
        {"12303", "Duronto Express", "Howrah", "Delhi", 45},
        {"12304", "Garib Rath", "Mumbai", "Goa", 35},
        {"12305", "Sampark Kranti", "Delhi", "Bhopal", 30}
    };

    fwrite(trains, sizeof(tinfo), MAX_TRAINS, fp);
    fclose(fp);
}

int is_train_exists(char *tno) {
    FILE *fp = fopen("trains.dat", "r");
    if (!fp) return 0;

    tinfo t;
    while (fread(&t, sizeof(tinfo), 1, fp)) {
        if (strcmp(t.tno, tno) == 0) {
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);
    return 0;
}

void display_all_trains() {
    FILE *fp = fopen("trains.dat", "r");
    if (!fp) {
        printf("No trains available!\n");
        return;
    }

    printf("\nAvailable Trains:\n");
    printf("+------------+-------------------+----------------+----------------+-------------+\n");
    printf("| Train No.  | Train Name        | Source         | Destination    | Total Seats |\n");
    printf("+------------+-------------------+----------------+----------------+-------------+\n");

    tinfo t;
    while (fread(&t, sizeof(tinfo), 1, fp)) {
        printf("| %-10s | %-17s | %-14s | %-14s | %-11d |\n",
               t.tno, t.tname, t.source, t.destination, t.total_seats);
    }

    printf("+------------+-------------------+----------------+----------------+-------------+\n");
    fclose(fp);
}

void save_seat_info(sinfo *s) {
    FILE *fp = fopen("seats.dat", "r+");
    if (!fp) fp = fopen("seats.dat", "w+");

    sinfo temp;
    int found = 0;
    long pos = 0;

    while (fread(&temp, sizeof(sinfo), 1, fp)) {
        if (strcmp(temp.tno, s->tno) == 0 && strcmp(temp.date, s->date) == 0) {
            found = 1;
            break;
        }
        pos = ftell(fp);
    }

    if (found) {
        fseek(fp, pos, SEEK_SET);
    }

    fwrite(s, sizeof(sinfo), 1, fp);
    fclose(fp);
}

void load_seat_info(sinfo *s, char *tno, char *date) {
    FILE *fp = fopen("seats.dat", "r");
    if (!fp) {
        strcpy(s->tno, tno);
        strcpy(s->date, date);
        s->total_seats = MAX_SEATS;
        s->booked_seats = 0;
        s->waiting_list = 0;
        return;
    }

    sinfo temp;
    while (fread(&temp, sizeof(sinfo), 1, fp)) {
        if (strcmp(temp.tno, tno) == 0 && strcmp(temp.date, date) == 0) {
            *s = temp;
            fclose(fp);
            return;
        }
    }

    fclose(fp);
    strcpy(s->tno, tno);
    strcpy(s->date, date);
    s->total_seats = MAX_SEATS;
    s->booked_seats = 0;
    s->waiting_list = 0;
}

void save_passenger(pinfo *p) {
    FILE *fp = fopen("passengers.dat", "a");
    if (!fp) {
        printf("Error saving passenger details!\n");
        return;
    }

    fwrite(p, sizeof(pinfo), 1, fp);
    fclose(fp);
}
