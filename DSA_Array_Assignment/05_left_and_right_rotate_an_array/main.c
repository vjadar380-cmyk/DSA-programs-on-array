#include <stdio.h>
int main(void) {
    int n, k, a[1000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d", &k); k %= n;
    printf("Left rotation:");
    for (int i = 0; i < n; i++) printf(" %d", a[(i + k) % n]);
    printf("\nRight rotation:");
    for (int i = 0; i < n; i++) printf(" %d", a[(i - k + n) % n]);
    puts("");
    return 0;
}
