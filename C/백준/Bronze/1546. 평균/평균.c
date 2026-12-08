#include<stdio.h>
int main() {
    int n, m=0;
    float sum=0;
    scanf("%d", &n);
    int score[n];
    for (int i=0; i<n; i++) {
        scanf("%d", &score[i]);
        if (m < score[i]) {
            m = score[i];
        }
    }
    for (int i=0; i<n; i++) {
        sum += (float)score[i] / m * 100;
    }
    printf("%f", sum / n);
    return 0;
}
