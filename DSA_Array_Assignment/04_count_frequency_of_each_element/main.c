#include <stdio.h>
int main(void) {
    int n, a[1000], done[1000] = {0};
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = 0; i < n; i++) {
        if (done[i]) continue;
        int count = 1;
        for (int j = i + 1; j < n; j++)
            if (a[j] == a[i]) { count++; done[j] = 1; }
        printf("%d: %d\n", a[i], count);
    }
    return 0;
}
