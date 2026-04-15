#include <stdio.h>
#include <string.h>

int n;
int arr[2000];
int tmp[2000];

void swap(int a, int b)
{
    int num = tmp[a];
    tmp[a] = tmp[b];
    tmp[b] = num;
}

int sorted(void)
{
    for (int i = 0; i < n * 2; i++)
        if (tmp[i] != i + 1)
            return 0;

    return 1;
}

int count(int mod)
{
    memcpy(tmp, arr, sizeof(arr));

    for (int i = 0; i < n * 2; i++) {
        if (sorted())
            return i;

        if (i % 2 == mod) {
            for (int i = 0; i < n; i++)
                swap(i, i + n);
        } else {
            for (int i = 0; i < n; i++)
                swap(i * 2, i * 2 + 1);
        }
    }

    return 1e6;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

int main(void)
{
    scanf("%d", &n);
    for (int i = 0; i < n * 2; i++)
        scanf("%d", &arr[i]);

    int ans = min(count(0), count(1));
    printf("%d", ans < 1e6 ? ans : -1);
}
