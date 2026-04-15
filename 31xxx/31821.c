#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int arr[10];
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int m;
    scanf("%d", &m);

    int sum = 0;
    for (int i = 0; i < m; i++) {
        int num;
        scanf("%d", &num);
        sum += arr[num - 1];
    }

    printf("%d", sum);
}
