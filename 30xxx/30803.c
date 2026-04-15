#include <stdio.h>

int arr[200001];

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
        scanf("%d", &arr[i]);

    int Q;
    scanf("%d", &Q);

    long sum = 0;
    for (int i = 1; i <= N; i++)
        sum += arr[i];

    printf("%ld\n", sum);

    while (Q--) {
        int a, b, c;
        scanf("%d %d", &a, &b);
        if (a == 1) {
            scanf("%d", &c);
            if (arr[b] > 0) {
                sum = sum - arr[b] + c;
                arr[b] = c;
            } else {
                arr[b] = -c;
            }
        } else {
            sum -= arr[b];
            arr[b] *= -1;
        }

        printf("%ld\n", sum);
    }
}
