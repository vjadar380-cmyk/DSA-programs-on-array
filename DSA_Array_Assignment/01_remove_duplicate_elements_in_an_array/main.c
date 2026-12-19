#include <stdio.h>
int main(void) {
    int n, a[1000], out[1000], m = 0;
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    for (int i = 0; i < n; i++) {
        int found = 0;
        for (int j = 0; j < m; j++) if (out[j] == a[i]) { found = 1; break; }
        if (!found) out[m++] = a[i];
    }
    for (int i = 0; i < m; i++) printf("%s%d", i ? " " : "", out[i]);
    puts("");
    return 0;
}
