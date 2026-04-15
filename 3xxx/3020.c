#include <stdio.h>

int arr[500001];

int main(void)
{
    int N, H;
    scanf("%d %d", &N, &H);

    for (int i = 0; i < N; i++) {
        int num;
        scanf("%d", &num);

        if (i & 1) {
            arr[1]++;
            arr[num + 1]--;
        } else {
            arr[H - num + 1]++;
        }
    }

    for (int i = 1; i <= H; i++)
        arr[i] += arr[i - 1];

    int min = N;
    int cnt = 0;

    for (int i = 1; i <= H; i++) {
        int cur = arr[i];
        if (min > cur) {
            cnt = 0;
            min = cur;
        }
        if (min == cur)
            cnt++;
    }

    printf("%d %d", min, cnt);
}
