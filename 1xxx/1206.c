#include <stdio.h>

int arr[50];

int check(int n, int m)
{
    for (int i = 0; i < n; i++) {
        int num = arr[i] * m % 1000;
        if (num != 0 && num + m <= 1000) {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%*d.%d", &arr[i]);
    }

    for (int i = 1; i <= 1000; i++) {
        if (check(n, i)) {
            printf("%d", i);
            break;
        }
    }
}
