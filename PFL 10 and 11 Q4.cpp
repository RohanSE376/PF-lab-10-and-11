#include <stdio.h>
#include <string.h>

struct Movie {
    char title[50];
    char genre[20];
    char director[50];
    int year;
    float rating;
};

int main() {
    struct Movie m[50];
    int n = 0, choice;
    char searchGenre[20];

    while(1) {
        scanf("%d", &choice);
        if(choice == 1) {
            scanf("%s %s %s %d %f", m[n].title, m[n].genre, m[n].director, &m[n].year, &m[n].rating);
            n++;
        }
        else if(choice == 2) {
            scanf("%s", searchGenre);
            for(int i=0;i<n;i++)
                if(strcmp(m[i].genre, searchGenre)==0)
                    printf("%s %s %s %d %.1f\n", m[i].title, m[i].genre, m[i].director, m[i].year, m[i].rating);
        }
        else if(choice == 3) {
            for(int i=0;i<n;i++)
                printf("%s %s %s %d %.1f\n", m[i].title, m[i].genre, m[i].director, m[i].year, m[i].rating);
        }
        else break;
    }
    return 0;
}

