#include <stdio.h>
int main() {
    char s[101];
    int arr[26];
    scanf("%s", s);
    for (int i = 0; i < 26; i++) {
        arr[i] = -1;
    }
    int i = 0;
    while (s[i] != '\0') {
        int index = s[i] - 'a';
        if (arr[index] == -1) {
            arr[index] = i;
        }
        i++;
    }
    for (int i=0; i<26; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}