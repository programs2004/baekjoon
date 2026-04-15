#include <stdio.h>

int arr[30];

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0, j = 0; i < N; i++) {
        int num;
        scanf("%d", &num);

        while (arr[j])
            j = (j + 1) % N;

        arr[j] = num;
        j = (j + num) % N;
    }

    printf("%d\n", N);
    for (int i = 0; i < N; i++)
        printf("%d ", arr[i]);
}
