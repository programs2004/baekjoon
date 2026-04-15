#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

int arr[8];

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

int max(int x, int y)
{
    return x > y ? x : y;
}

int compare(int *x, int *y)
{
    return *x - *y;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    qsort(arr, N, sizeof(int), compare);

    int res = 0;

    do {
        int cnt = 0;

        for (int i = 0; i < N; i++) {
            int sum = 0;
            for (int j = i; sum < 50; j = (j + 1) % N) {
                sum += arr[j];
                if (sum == 50)
                    cnt++;
            }
        }

        res = max(res, cnt / 2);
    } while (next_permutation(arr, N));

    printf("%d", res);
}
