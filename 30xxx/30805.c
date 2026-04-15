#include <stdio.h>

int cnt[10];
int arr[200000];

int max(int x, int y)
{
    return x > y ? x : y;
}

int main()
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    int len = 0, total = 0;
    for (int s = 0, e = 0; e < N; e++) {
        if (++cnt[arr[e]] == 1)
            total++;

        while (total > 2) {
            if (--cnt[arr[s]] == 0)
                total--;
            s++;
        }

        len = max(len, e - s + 1);
    }

    printf("%d", len);
}
