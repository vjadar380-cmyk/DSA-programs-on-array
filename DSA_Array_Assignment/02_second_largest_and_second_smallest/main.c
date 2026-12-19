#include <stdio.h>
#include <limits.h>
int main(void) {
    int n; long long x, min1 = LLONG_MAX, min2 = LLONG_MAX;
    long long max1 = LLONG_MIN, max2 = LLONG_MIN;
    if (scanf("%d", &n) != 1 || n < 2 || n > 1000) return 0;
    for (int i = 0; i < n; i++) {
        scanf("%lld", &x);
        if (x < min1) { min2 = min1; min1 = x; }
        else if (x > min1 && x < min2) min2 = x;
        if (x > max1) { max2 = max1; max1 = x; }
        else if (x < max1 && x > max2) max2 = x;
    }
    if (min2 == LLONG_MAX || max2 == LLONG_MIN) puts("At least two distinct values are required.");
    else printf("Second smallest: %lld\nSecond largest: %lld\n", min2, max2);
    return 0;
}
