#include<stdio.h>
int len(char s[]) {
    int sum=0, i=0;
    while (s[i] != '\0') {
        sum++;
        i++;
    }
    return sum;
}

int main() {
    char s[1000];
    scanf("%s", s);
    printf("%d", len(s));
    return 0;
}