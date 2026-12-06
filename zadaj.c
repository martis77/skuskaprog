#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int cap = 2, n = 0, *a = malloc(cap * sizeof(int));
    char s[32];

    printf("Zadaj cisla (ukoncis slovom stop):\n");
    fflush(stdout);

    while (scanf("%31s", s) == 1 && strcmp(s, "stop") != 0) {
        if (n == cap) {
            int *tmp = realloc(a, (cap *= 2) * sizeof(int));
            if (!tmp) { free(a); return 1; }
            a = tmp;
        }
        a[n++] = atoi(s);
    }
    if (n == 0) { printf("Ziadne cisla neboli zadane.\n"); free(a); return 0; }

    int *shrunk = realloc(a, n * sizeof(int));
    if (shrunk) a = shrunk;

    printf("Zadane:");
    for (int i = 0; i < n; i++) printf(" %d", a[i]);

    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) { int t = a[j]; a[j] = a[j + 1]; a[j + 1] = t; }

    printf("\nZoradene:");
    for (int i = 0; i < n; i++) printf(" %d", a[i]);

    int *u = malloc(n * sizeof(int)), k = 0;
    for (int i = 0; i < n; i++)
        if (i == 0 || a[i] != a[i - 1]) u[k++] = a[i];

    int *u_shrunk = realloc(u, k * sizeof(int));
    if (u_shrunk) u = u_shrunk;

    printf("\nBez duplikatov:");
    for (int i = 0; i < k; i++) printf(" %d", u[i]);
    printf("\n");

    free(a); free(u);
    return 0;
}
