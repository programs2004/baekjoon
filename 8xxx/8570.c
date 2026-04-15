#include <stdio.h>
#include <string.h>

long arr[1000001];
char str[2000001];

int main(void)
{
    int N;
    scanf("%d %s", &N, str);

    int cur = 0;
    long cnt = 0;

    for (int i = 0; i < N; i++) {
        if (str[i] == '(') {
            cur++;
        } else {
            cnt += arr[cur + 1] * (arr[cur + 1] + 1) / 2;
            arr[cur + 1] = 0;
            if (cur > 0)
                arr[cur--]++;
        }
    }

    for (int i = 1; i <= 1e6; i++)
        cnt += arr[i] * (arr[i] + 1) / 2;

    printf("%ld", cnt);
}
