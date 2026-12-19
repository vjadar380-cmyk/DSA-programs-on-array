#include <stdio.h>
int main(void) {
    int n; long long x, current, best;
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 0;
    scanf("%lld", &x); current = best = x;
    for (int i = 1; i < n; i++) {
        scanf("%lld", &x);
        current = (current + x > x) ? current + x : x;
        if (current > best) best = current;
    }
    printf("Maximum subarray sum: %lld\n", best);
    return 0;
}
