#include <stdio.h>
#include <string.h>

int isPal(char s[]) {
    int i = 0, j = strlen(s)-1;
    while(i < j) {
        if(s[i] != s[j]) return 0;
        i++; j--;
    }
    return 1;
}

int main() {
    char w[5][20];
    for(int i=0;i<5;i++) scanf("%s", w[i]);

    for(int i=0;i<5;i++)
        if(isPal(w[i])) printf("Palindrome\n");
        else printf("Not Palindrome\n");

    return 0;
}

