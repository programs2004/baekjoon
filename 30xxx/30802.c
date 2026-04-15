#include <stdio.h>

int arr[6];

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < 6; i++)
        scanf("%d", &arr[i]);

    int T, P;
    scanf("%d %d", &T, &P);

    int sum = 0;
    for (int i = 0; i < 6; i++)
        sum += (arr[i] + T - 1) / T;

    printf("%d\n%d %d", sum, N / P, N % P);
}
