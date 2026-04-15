#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int arr[51];
bool used[51];

void add(int A[], int B[])
{
    int carry = 0;
    for (int i = 0; i < 65; i++) {
        int tmp = A[i] + B[i] + carry;
        A[i] = tmp % 10;
        carry = tmp / 10;
    }
}

void mul(int A[], int k)
{
    int carry = 0, i;
    for (i = 0; i < 65; i++) {
        long tmp = A[i] * k + carry;
        A[i] = tmp % 10;
        carry = tmp / 10;
    }
}

int count(int val)
{
    int cnt = 0;
    for (int i = 1; i < val; i++)
        if (!used[i])
            cnt++;
    return cnt;
}

void solve(int n)
{
    memset(used, 0, sizeof(used));

    int sum[65] = {0};
    sum[0] = 1;

    for (int i = 1; i <= n; i++) {
        int tmp[65] = {0};
        tmp[0] = 1;

        mul(tmp, count(arr[i]));
        for (int j = 1; j <= n - i; j++)
            mul(tmp, j);

        add(sum, tmp);
        used[arr[i]] = true;
    }

    static bool comma = false;
    if (comma)
        printf(",");
    comma = true;

    bool zero = false;
    for (int i = 64; i >= 0; i--) {
        if (sum[i])
            zero = true;
        if (sum[i] || zero)
            printf("%d", sum[i]);
    }
}

bool read(int *n)
{
    char c = getchar();
    while (isspace(c))
        c = getchar();

    if (c == '-' && getchar() == '1')
        return false;

    scanf("%d,(", n);
    for (int i = 1; i <= *n; i++)
        scanf(i < *n ? "%d," : "%d))", &arr[i]);

    return true;
}

int main(void)
{
    int N;
    while (read(&N))
        solve(N);
}
