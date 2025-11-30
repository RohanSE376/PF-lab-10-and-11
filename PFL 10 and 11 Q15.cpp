#include <stdio.h>

int main() {
    FILE *f1 = fopen("a.txt", "r");
    FILE *f2 = fopen("b.txt", "r");
    FILE *f3 = fopen("merge.txt", "w");

    char c;
    while((c = fgetc(f1)) != EOF) fputc(c, f3);
    while((c = fgetc(f2)) != EOF) fputc(c, f3);

    fclose(f1);
    fclose(f2);
    fclose(f3);
    return 0;
}

