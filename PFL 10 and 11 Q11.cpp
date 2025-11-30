#include <stdio.h>
#include <string.h>

int main() {
    char w[5][20] = {"apple","banana","mango","orange","grape"};
    char x[20];
    scanf("%s", x);

    for(int i=0;i<5;i++) {
        if(strcmp(w[i], x)==0) {
            printf("Found");
            return 0;
        }
    }
    printf("Not Found");
    return 0;
}

