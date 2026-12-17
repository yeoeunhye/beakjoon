#include <stdio.h>
int main() {
    char s[1000001];
    int count=0;
    if (fgets(s, sizeof(s), stdin) == NULL) {
        printf("0");
        return 0;
    }
    for (int i=0; s[i]!='\0' && s[i]!='\n'; i++) {
        if (s[i]!=' ' && (i==0 || s[i-1]==' ')) {
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}