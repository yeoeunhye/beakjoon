#include<stdio.h>
int main() {
    int result[42]={0};
    int a, sum=0;
    for (int i=0; i<10; i++) {
        scanf("%d", &a);
        if (result[a%42] == 0) {
            result[a%42] = 1;
            sum++;
        }
    }
    printf("%d", sum);
    return 0;
}