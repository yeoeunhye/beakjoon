#include<stdio.h>
int main() {
    int n;
    char arr[1001];
    scanf("%d", &n);
    for (int i=0; i<n; i++) {
        scanf("%s", arr);
        int j = 0;
        while (arr[j] != '\0') {
            j++;
        }
        printf("%c%c\n", arr[0], arr[j-1]);
    }
    return 0;
}