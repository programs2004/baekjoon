#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int min = 1e6;
    for (int i = 0; i < n; i++) {
        int a, b;
        scanf("%d %d", &a, &b);

        if (a <= b) {
            min = min < b ? min : b;
        }
    }

    printf("%d", min < 1e6 ? min : -1);
}
