#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int arr[10];
char str[10][27];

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

int count(int x, int y)
{
    int cnt = 0;
    for (int i = 0; str[x][i]; i++)
        if (strchr(str[y], str[x][i]))
            cnt++;
    return cnt;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        arr[i] = i;
        scanf("%s", str[i]);
    }

    int mn = 1e9;
    do {
        int sum = 0;
        for (int i = 1; i < N; i++)
            sum += count(arr[i], arr[i - 1]);

        mn = min(mn, sum);
    } while (next_permutation(arr, N));

    printf("%d", mn);
}
