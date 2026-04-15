#include <stdbool.h>
#include <stdio.h>

int map[10001];
int arr[100001];

bool check(int n, int x)
{
    if (n == 1)
        return false;
    if (x == 0 && map[0])
        return true;

    for (int i = 1; i * i <= x; i++) {
        if (x % i || x / i > 10000)
            continue;
        if (map[i] && map[x / i]) {
            if (i * i != x)
                return true;
            if (map[i] > 1)
                return true;
        }
    }

    return false;
}

int main(void)
{
    int N, Q;
    scanf("%d %d", &N, &Q);

    for (int i = 1; i <= N; i++) {
        scanf("%d", &arr[i]);
        map[arr[i]]++;
    }

    while (Q--) {
        int a, b;
        scanf("%d %d", &a, &b);

        if (a & 1) {
            printf("%d\n", check(N, b));
        } else {
            map[0]++;
            map[arr[b]]--;
            arr[b] = 0;
        }
    }
}
