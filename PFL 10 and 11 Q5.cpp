#include <stdio.h>
#include <string.h>

struct Player {
    char name[50];
    int age;
    char position[30];
};

struct Team {
    char name[50];
    char sport[30];
    struct Player players[50];
    int count;
};

int main() {
    struct Team t;
    int choice;
    scanf("%s %s", t.name, t.sport);
    t.count = 0;

    while(1) {
        scanf("%d", &choice);
        if(choice == 1) {
            scanf("%s %d %s", t.players[t.count].name, &t.players[t.count].age, t.players[t.count].position);
            t.count++;
        }
        else if(choice == 2) {
            char pos[30];
            scanf("%s", pos);
            for(int i=0;i<t.count;i++)
                if(strcmp(t.players[i].position, pos)==0)
                    printf("%s %d %s\n", t.players[i].name, t.players[i].age, t.players[i].position);
        }
        else if(choice == 3) {
            printf("%s %s\n", t.name, t.sport);
            for(int i=0;i<t.count;i++)
                printf("%s %d %s\n", t.players[i].name, t.players[i].age, t.players[i].position);
        }
        else break;
    }
    return 0;
}

