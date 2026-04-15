#include <stdio.h>

int seq[7];
int num[1000];
int arr[7][1001];

int min(int a, int b)
{
    return a < b ? a : b;
}

void swap(int *a, int *b)
{
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

int next_permutation(int arr[], int n)
{
    int i = n - 1;
    while (i > 0 && arr[i] <= arr[i - 1])
        i--;

    if (i == 0)
        return 0;

    int j = n - 1;
    while (arr[j] <= arr[i - 1])
        j--;

    swap(&arr[i - 1], &arr[j]);

    j = n - 1;
    while (i < j)
        swap(&arr[i++], &arr[j--]);

    return 1;
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++)
        scanf("%d", &num[i]);

    for (int i = 0; i < m; i++) {
        scanf("%d", arr[i]);
        for (int j = 1; j <= arr[i][0]; j++)
            scanf("%d", &arr[i][j]);
    }

    int ans = 1e6;
    for (int i = 0; i < m; i++)
        seq[i] = i;

    do {
        int cnt = 0;
        int map[1000] = {0};

        for (int i = 0; i < m; i++) {
            for (int j = 1; j <= arr[seq[i]][0]; j++) {
                int tmp = arr[seq[i]][j] - 1;
                if (map[tmp] <= i) {
                    cnt++;
                    map[tmp] = i + num[tmp];
                }
            }
        }

        ans = min(ans, cnt);
    } while (next_permutation(seq, m));

    printf("%d", ans);
}
