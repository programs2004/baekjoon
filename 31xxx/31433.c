#include <stdio.h>
#include <string.h>

char str[500001];

int abs(int n)
{
    return n < 0 ? -n : n;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

int main(void)
{
    int n;
    scanf("%s%n", str, &n);

    int ans = 1e6;
    for (int i = 0; i < 3; i++) {
        int j = 0;
        for (int k = 0; k < n; k++)
            if (str[k] == "KSA"[(i + j) % 3])
                j++;

        ans = min(ans, n + i - j + abs(n - i - j));
    }

    printf("%d", ans);
}
