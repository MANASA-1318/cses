
#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b) {
    int x = *(int *)a;
    int y = *(int *)b;

    return (x > y) - (x < y);
}

int main() {
    int n, x;
    scanf("%d %d", &n, &x);

    int a[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    qsort(a, n, sizeof(int), cmp);

    int i = 0, j = n - 1;
    int ans = 0;

    while (i <= j) {
        if (a[i] + a[j] <= x) {
            i++;
            j--;
        } else {
            j--;
        }

        ans++;
    }

    printf("%d\n", ans);

    return 0;
}
