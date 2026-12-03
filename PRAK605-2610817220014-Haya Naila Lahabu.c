#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int is_integer_token(const char *s) {
    if (s == NULL || *s == '\0') return 0;
    int i = 0;
    if (s[i] == '-' || s[i] == '+') {
        i++;
        if (s[i] == '\0') return 0;
    }
    for (; s[i] != '\0'; i++) {
        if (!isdigit((unsigned char)s[i])) return 0;
    }
    return 1;
}

int next_int_skip_labels(int *out) {
    char buf[256];
    while (scanf("%255s", buf) == 1) {
        if (is_integer_token(buf)) {
            *out = atoi(buf);
            return 1;
        }
    }
    return 0;
}

int main() {
    int n;
    if (!next_int_skip_labels(&n) || n <= 0) {
        return 1;
    }

    int A[100][100], B[100][100], C[100][100];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (!next_int_skip_labels(&A[i][j])) return 1;
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (!next_int_skip_labels(&B[i][j])) return 1;
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int sum = 0;
            for (int k = 0; k < n; k++) {
                sum += A[i][k] * B[k][j];
            }
            C[i][j] = sum;
        }
    }

    printf("Matriks AXB\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j > 0) printf(" ");
            printf("%d", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}