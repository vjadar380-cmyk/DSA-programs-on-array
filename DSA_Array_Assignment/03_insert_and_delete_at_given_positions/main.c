#include <stdio.h>
int main(void) {
    int n, a[100], pos, value, del;
    if (scanf("%d", &n) != 1 || n < 1 || n > 99) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    scanf("%d%d", &pos, &value);
    if (pos < 1 || pos > n + 1) { puts("Invalid insertion position"); return 0; }
    for (int i = n; i >= pos; i--) a[i] = a[i - 1];
    a[pos - 1] = value; n++;
    printf("After insertion:");
    for (int i = 0; i < n; i++) printf(" %d", a[i]);
    scanf("%d", &del);
    if (del < 1 || del > n) { puts("\nInvalid deletion position"); return 0; }
    for (int i = del - 1; i < n - 1; i++) a[i] = a[i + 1];
    n--;
    printf("\nAfter deletion:");
    for (int i = 0; i < n; i++) printf(" %d", a[i]);
    puts("");
    return 0;
}
