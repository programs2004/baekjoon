#include <stdio.h>

int arr[4000];
int ans[4000];

int check(int d, int n)
{
    int map[4000] = {0};

    for (int i = 0, j = 0; i < n; i++) {
        while (j < n - 1 && arr[j] < arr[i] + d)
            j++;
        if (arr[j] == arr[i] + d)
            map[i] = map[j] = 1;
        if (!map[i])
            return 0;
    }

    return 1;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int len = 0;
    for (int i = 1; i <= n / 2; i++) {
        int d = arr[i] - arr[0];
        if (check(d, n))
            ans[len++] = d;
    }

    printf("%d\n", len);
    for (int i = 0; i < len; i++)
        printf("%d ", ans[i]);
}
