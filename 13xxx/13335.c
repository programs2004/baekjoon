#include <stdio.h>
#include <string.h>

int arr[101];

int main(void)
{
    int N, W, L;
    scanf("%d %d %d", &N, &W, &L);

    int cnt = 0;
    int sum = 0;

    for (int i = 0; i < N; i++) {
        int num;
        scanf("%d", &num);

        do {
            sum -= arr[W - 1];
            memmove(&arr[1], arr, (W - 1) * sizeof(int));
            cnt++;
            *arr = 0;
        } while (*arr || sum + num > L);

        sum += num;
        *arr = num;
    }

    printf("%d", cnt + W);
}
