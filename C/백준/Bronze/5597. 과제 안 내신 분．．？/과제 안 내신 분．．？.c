#include<stdio.h>
int main() {
    int n, arr[31]={0};
    for (int i=1; i<29; i++) {
        scanf("%d", &n);
        arr[n] += 1;
    }
    for (int i=1; i<31; i++) {
        if (arr[i] != 1) {
            printf("%d\n", i);
        }
    }
    return 0;
}