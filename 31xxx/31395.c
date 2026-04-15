#include <stdio.h>

int arr[200001];

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    long cnt = 0;
    long len = 0;

    for (int i = 0; i < N; i++) {
        len++;
        if (arr[i] > arr[i + 1]) {
            cnt += len * (len + 1) / 2;
            len = 0;
        }
    }

    printf("%ld", cnt);
}
