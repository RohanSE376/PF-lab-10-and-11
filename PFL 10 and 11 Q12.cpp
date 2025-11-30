#include <stdio.h>

int main() {
    FILE *f = fopen("input.txt", "r");
    char c;
    int chars = 0, words = 0, lines = 0;
    while((c = fgetc(f)) != EOF) {
        chars++;
        if(c == ' ' || c == '\n') words++;
        if(c == '\n') lines++;
    }
    if(chars > 0) words++;
    fclose(f);
    printf("%d %d %d", chars, words, lines);
    return 0;
}

