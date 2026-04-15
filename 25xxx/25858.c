#include <stdio.h>

int arr[30];

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    int sum = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    for (int i = 0; i < n; i++) {
        printf("%d\n", m * arr[i] / sum);
    }
}
