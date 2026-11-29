#include <stdio.h>
int main() {
    int n, i, val, pos, a[100];
    printf("Input the size of array : ");
    scanf("%d", &n);
    printf("Input %d elements in the array in ascending order:\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d:", i);
        scanf("%d", &a[i]);
    }
    printf("Input the value to be inserted: ");
    scanf("%d", &val);
    printf("Input the Position, where the value to be inserted :");
    scanf("%d", &pos);
    printf("The current list of the array: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    for (i = n; i >= pos; i--) a[i] = a[i - 1];
    a[pos - 1] = val;
    printf("\nAfter Insert the element the new list is: ");
    for (i = 0; i <= n; i++) printf("%d ", a[i]);
    return 0;
}
