#include <stdio.h>

int N, M;
int arr[101];

int eval(void)
{
    int sum = 0;
    for (int i = N; i >= 0; i--) {
        sum *= M;
        sum += arr[i];
    }
    return sum;
}

int length(int num)
{
    int cnt = 0;
    while (num) {
        cnt++;
        num /= 10;
    }
    return cnt;
}

int count(void)
{
    int sum = 2;
    if (arr[0] > 0)
        sum += length(arr[0]) + 1;

    for (int i = 1; i < N; i++) {
        if (arr[i] > 0)
            sum += length(arr[i]) + 3;
        else
            sum += 2;
    }

    return sum;
}

void solve(int t)
{
    for (int i = N; i >= 0; i--)
        scanf("%d", &arr[i]);
    scanf("%d", &M);
    printf("Polynomial %d: %d %d\n", t, eval(), count());
}

int main(void)
{
    int T = 1;
    while (scanf("%d", &N), N != 0)
        solve(T++);
}
