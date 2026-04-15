#include <stdio.h>
#include <string.h>

char str[8];
long used[156250];

void set(int idx)
{
    used[idx / 64] |= 1L << idx % 64;
}

int get(int idx)
{
    return used[idx / 64] >> idx % 64 & 1;
}

int is_prime(int num)
{
    if (num < 2)
        return 0;

    for (int i = 2; i * i <= num; i++)
        if (num % i == 0)
            return 0;

    return 1;
}

int dfs(int num, int bit)
{
    int sum = 0;
    if (!get(num) && is_prime(num)) {
        sum++;
        set(num);
    }

    for (int i = 0; str[i]; i++) {
        if (bit >> i & 1)
            continue;
        sum += dfs(num * 10 + str[i] - '0', bit | 1 << i);
    }

    return sum;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        scanf("%s", str);
        printf("%d\n", dfs(0, 0));
        memset(used, 0, sizeof(used));
    }
}
