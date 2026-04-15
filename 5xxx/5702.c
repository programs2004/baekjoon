#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int A[6], B[6];

int compare(int *x, int *y)
{
    return *x - *y;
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

bool check(void)
{
    memcpy(B, A, sizeof(A));
    qsort(B, 3, sizeof(int), compare);
    qsort(&B[3], 3, sizeof(int), compare);

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            int cnt = 0;
            for (int k = 0; k < 3; k++)
                if (B[k] < B[k + 3])
                    cnt++;

            if (cnt < 2)
                return false;
            next_permutation(&B[3], 3);
        }
        next_permutation(B, 3);
    }

    return true;
}

int solve(void)
{
    for (int j, i = 1; i <= 52; i++) {
        for (j = 0; j < 5; j++)
            if (A[j] == i)
                break;

        A[5] = i;
        if (j == 5 && check())
            return i;
    }

    return -1;
}

int main(void)
{
    while (1) {
        for (int i = 0; i < 5; i++)
            scanf("%d", &A[i]);
        if (!A[0])
            break;
        printf("%d\n", solve());
    }
}
