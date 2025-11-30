#include <stdio.h>

int linear(int a[], int n, int x, int i) {
    if(i == n) return -1;
    if(a[i] == x) return i;
    return linear(a, n, x, i+1);
}

int main() {
    int n, x;
    scanf("%d", &n);
    int a[n];
    for(int i=0;i<n;i++) scanf("%d", &a[i]);
    scanf("%d", &x);
    printf("%d", linear(a, n, x, 0));
    return 0;
}

