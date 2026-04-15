#include <stdio.h>

int main(void)
{
    int m, n;
    while (scanf("%d", &m), m > 0) {
        int arr[50] = {0};
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < 6; j++) {
                scanf("%d", &n);
                arr[n] = 1;
            }
        }

        int mul = 1;
        for (int i = 1; i <= 49; i++) {
            mul &= arr[i];
        }

        puts(mul ? "Yes" : "No");
    }
}
