#include <stdbool.h>
#include <stdio.h>

bool is_prime(int num)
{
    if (num < 2)
        return false;

    for (int i = 2; i * i <= num; i++)
        if (num % i == 0)
            return false;

    return true;
}

void dfs(int d, int num)
{
    if (d == 0) {
        printf("%d\n", num);
        return;
    }

    for (int i = 1; i <= 9; i++) {
        int tmp = num * 10 + i;
        if (is_prime(tmp))
            dfs(d - 1, tmp);
    }
}

int main(void)
{
    int N;
    scanf("%d", &N);

    dfs(N, 0);
}
