#include <stdio.h>

int arr[10];

int main(void)
{
    int m, n;
    scanf("%d", &m);

    for (int i = 0; i < m; i++) {
        scanf("%d", &n);
        arr[n] = 1;
    }

    for (int i = 0; i < 10; i++)
        arr[i] && printf("%d\n", i);
}
