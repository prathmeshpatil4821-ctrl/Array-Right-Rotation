#include <stdio.h>

int main(void) {
    int n, values[100];
    long long steps;
    if (scanf("%d %lld", &n, &steps) != 2 || n < 1 || n > 100 || steps < 0) {
        puts("Invalid input"); return 1;
    }
    for (int i = 0; i < n; ++i) {
        if (scanf("%d", &values[i]) != 1) {
            puts("Invalid input"); return 1;
        }
    }
    int shift = (int)(steps % n);
    printf("Rotated:");
    for (int i = 0; i < n; ++i)
        printf(" %d", values[(i - shift + n) % n]);
    puts("");
    return 0;
}
