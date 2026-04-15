#include <stdio.h>
#include <string.h>

int arr[5000];

int main(void)
{
    int N, K;
    scanf("%d %d", &N, &K);

    for (int i = 0; i < N; i++)
        arr[i] = i + 1;

    printf("<");
    for (int i = 0, j = N; j > 0; j--) {
        i = (i + K - 1) % j;
        printf(j > 1 ? "%d, " : "%d>", arr[i]);
        memmove(&arr[i], &arr[i + 1], (j - i - 1) * sizeof(int));
    }
}
