#include <stdio.h>

int arr[100000];
int cnt[1000001];

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
        cnt[arr[i]]++;
    }

    for (int i = 0; i < N; i++) {
        int sum = 0;

        for (int j = 1; j * j <= arr[i]; j++) {
            if (arr[i] % j == 0) {
                sum += cnt[j];
                if (j * j != arr[i])
                    sum += cnt[arr[i] / j];
            }
        }

        printf("%d\n", sum - 1);
    }
}
