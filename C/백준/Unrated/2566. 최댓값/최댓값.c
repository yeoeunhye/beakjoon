#include<stdio.h>
int main() {
    int arr[9][9];
    int max=-1, maxx=0, maxy=0;
    for(int i=0; i<9; i++){
        for(int j=0; j<9; j++) {
            scanf("%d", &arr[i][j]);
            if (arr[i][j]>max) {
                max=arr[i][j];
                maxx=i+1;
                maxy=j+1;
            }
        }
    }
    printf("%d\n", max);
    printf("%d %d", maxx, maxy);
    return 0;
}