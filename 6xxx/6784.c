#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    char A[10000];
    char B[10000];

    for (int i = 0; i < n; i++) {
        scanf(" %c", &A[i]);
    }

    for (int i = 0; i < n; i++) {
        scanf(" %c", &B[i]);
    }

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += (A[i] == B[i]);
    }

    printf("%d", sum);
}
