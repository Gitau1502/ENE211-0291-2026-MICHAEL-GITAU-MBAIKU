#include <stdio.h>
int main() {
    int n, i, j, tmp, a[100];
    printf("Input the size of array: ");
    scanf("%d", &n);
    printf("Input %d elements in the array :\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d:", i);
        scanf("%d", &a[i]);
    }
    for (i = 0; i < n - 1; i++)
        for (j = i + 1; j < n; j++)
            if (a[i] > a[j]) { tmp = a[i]; a[i] = a[j]; a[j] = tmp; }
    printf("Elements of array in sorted ascending order: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}
