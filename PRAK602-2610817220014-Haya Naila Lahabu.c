#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    int zetsu[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &zetsu[i]);
    }

    for (int i = 0; i < n; i++) {
        int hasil = zetsu[i] * (i + 1);
        printf("%d", hasil);
        if (i < n - 1) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}