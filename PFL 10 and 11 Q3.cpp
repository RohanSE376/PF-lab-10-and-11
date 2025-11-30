#include <stdio.h>
#include <string.h>

struct Flight {
    int flight_no;
    char departure[50];
    char destination[50];
    char date[20];
    int seats;
};

void display(struct Flight f) {
    printf("%d %s %s %s %d\n", f.flight_no, f.departure, f.destination, f.date, f.seats);
}

void bookSeat(struct Flight *f) {
    if(f->seats > 0) {
        f->seats--;
        printf("Seat booked\n");
    } else {
        printf("No seats available\n");
    }
}

int main() {
    struct Flight f;
    scanf("%d", &f.flight_no);
    scanf("%s", f.departure);
    scanf("%s", f.destination);
    scanf("%s", f.date);
    scanf("%d", &f.seats);

    int choice;
    scanf("%d", &choice);

    if(choice == 1) bookSeat(&f);
    if(choice == 2) display(f);

    return 0;
}

