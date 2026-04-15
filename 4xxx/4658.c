#include <stdbool.h>
#include <stdio.h>

int idx[6];
int arr[6][3];

int max(int x, int y)
{
    return x > y ? x : y;
}

char read_char(void)
{
    char c;
    scanf(" %c", &c);
    return c;
}

void swap(int *x, int *y)
{
    int tmp = *x;
    *x = *y;
    *y = tmp;
}

bool next_permutation(int arr[], int n)
{
    int i = n - 1;
    while (i > 0 && arr[i] <= arr[i - 1])
        i--;

    if (i == 0)
        return false;

    int j = n - 1;
    while (arr[j] <= arr[i - 1])
        j--;

    swap(&arr[i - 1], &arr[j]);

    j = n - 1;
    while (i < j)
        swap(&arr[i++], &arr[j--]);

    return true;
}

int dfs(int n)
{
    int sum = 0;

    if (n == 6) {
        for (int i = 0; i < 6; i++) {
            if (arr[idx[i]][0] != arr[idx[(i + 1) % 6]][1])
                return 0;
            sum += arr[i][2];
        }
    } else {
        for (int i = 0; i < 3; i++) {
            int tmp = arr[n][0];
            arr[n][0] = arr[n][1];
            arr[n][1] = arr[n][2];
            arr[n][2] = tmp;
            sum = max(sum, dfs(n + 1));
        }
    }

    return sum;
}

void solve(void)
{
    for (int i = 0; i < 6; i++)
        for (int j = 0; j < 3; j++)
            scanf("%d", &arr[i][j]);

    for (int i = 0; i < 6; i++)
        idx[i] = i;

    int res = 0;
    do {
        res = max(res, dfs(0));
    } while (next_permutation(idx, 6));

    printf(res ? "%d\n" : "none\n", res);
}

int main(void)
{
    while (1) {
        solve();
        if (read_char() == '$')
            break;
    }
}
