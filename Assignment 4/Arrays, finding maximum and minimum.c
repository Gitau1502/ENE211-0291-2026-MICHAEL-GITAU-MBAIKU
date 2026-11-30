#include <stdio.h>
int main() {
    int n, i, max, min, a[100];
    printf("Input the number of elements to be stored in the array :");
    scanf("%d", &n);
    printf("Input %d elements in the array :\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d:", i);
        scanf("%d", &a[i]);
    }
    max = min = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
    }
    printf("Maximum element is : %d\nMinimum element is : %d\n", max, min);
    return 0;
}
