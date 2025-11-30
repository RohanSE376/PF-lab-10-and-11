#include <stdio.h>
#include <string.h>

int countVowel(char s[], int i) {
    if(i == strlen(s)) return 0;
    char c = s[i];
    int v = (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U');
    return v + countVowel(s, i+1);
}

int main() {
    char s[100];
    scanf("%s", s);
    printf("%d", countVowel(s, 0));
    return 0;
}

