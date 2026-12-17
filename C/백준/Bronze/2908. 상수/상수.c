#include <stdio.h>
int main() {
    int a, b;
    int x, y;
    scanf("%d %d", &a, &b);
    x = (a%10) * 100 + (a/10%10) * 10 + (a/100);
    y = (b%10) * 100 + (b/10%10) * 10 + (b/100);
    if (x>y) {
        printf("%d", x);
    }
    else {
        printf("%d", y);
    }
    return 0;
}