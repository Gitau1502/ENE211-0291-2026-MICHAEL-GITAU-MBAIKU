#include <stdio.h>
#define SIZE 5

int buf[SIZE], total = 0;

void insert(int val) {
    buf[total % SIZE] = val; // Wraps around 0, 1, 2, 3, 4 automatically
    total++;
}

void printBuffer() {
    int start = (total > SIZE) ? (total - SIZE) : 0;
    for (int i = start; i < total; i++) {
        printf("%d ", buf[i % SIZE]);
    }
    printf("\n");
}

int main() {
    int val;
    printf("Enter sensor values (type 'q' to finish):\n");
    while (scanf("%d", &val) == 1) {
        insert(val);
    }
    printBuffer();
    return 0;
}
