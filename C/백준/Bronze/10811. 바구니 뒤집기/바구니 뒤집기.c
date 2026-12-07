#include<stdio.h>

int main() {
    int n, m, i, j, temp;
    scanf("%d %d", &n, &m);
    int arr[n];
    for(int x=0; x<n; x++) {
        arr[x] = x+1;
    }
    for(int x=0; x<m; x++) {
        scanf("%d %d", &i, &j);
        while(i < j) {
            temp = arr[i-1];
            arr[i-1] = arr[j-1];
            arr[j-1] = temp;
            i++;
            j--;
        }
    }
    for(int x=0; x<n; x++) {
        printf("%d ", arr[x]);
    }
    return 0;
}