#include <stdio.h>

unsigned char arr[650000];

int read(int *idx)
{
    (*idx)--;
    int num;
    scanf("%2x", &num);
    return num;
}

void solve(void)
{
    int N;
    scanf("%d", &N);

    int len = 0;
    while (N > 0) {
        int cnt = read(&N);
        if (cnt & 128) {
            cnt &= 127;
            int val = read(&N);
            for (int i = 0; i < cnt + 3; i++)
                arr[len++] = val;
        } else {
            for (int i = 0; i < cnt + 1; i++)
                arr[len++] = read(&N);
        }
    }

    printf("%d\n", len);
    for (int i = 0; i < len; i++) {
        printf("%02X", (unsigned)arr[i]);
        if (i % 40 == 39 || i == len - 1)
            printf("\n");
    }
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
