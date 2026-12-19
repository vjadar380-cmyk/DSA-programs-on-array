#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000000) return 0;
    long long *a = malloc((size_t)n * sizeof(long long));
    if (!a) return 1;
    for (int i = 0; i < n; i++) scanf("%lld", &a[i]);
    for (int left = 0, right = n - 1; left < right; left++, right--) {
        long long t = a[left]; a[left] = a[right]; a[right] = t;
    }
    for (int i = 0; i < n; i++) printf("%s%lld", i ? " " : "", a[i]);
    puts(""); free(a); return 0;
}
