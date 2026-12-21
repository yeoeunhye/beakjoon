#include <stdio.h>
int main() {
    char s[101];
    while(fgets(s, sizeof(s), stdin)!=NULL) {
        printf("%s", s);
    }
    return 0;
}