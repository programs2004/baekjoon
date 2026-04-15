#include <stdio.h>

int arr[1001];

int main(void)
{
    int n;
    scanf("%d", &n);

    int max = -1;
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] > max)
            max = arr[i];
    }

    for (int i = 0; i < n; i++) {
        if (arr[i] == max)
            putchar('A' + i);
    }
}
