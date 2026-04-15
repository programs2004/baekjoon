#include <stdio.h>

int a[10], b[10];

int main(void)
{
    int cnt;
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            a[i] = a[i] * 2 + (getchar() == 'O');
        }
        getchar();
    }
    for (int i = 0; i < 1024; i++) {
        cnt = 0;
        for (int j = 0; j < 10; j++)
            b[j] = a[j];
        for (int j = 0; j < 10; j++) {
            int t = j ? b[j - 1] : i;
            cnt += __builtin_popcount(t);
            b[j] ^= (t ^ (t << 1) ^ (t >> 1)) & 1023;
            if (j < 9)
                b[j + 1] ^= t;
        }
        if (!b[9])
            break;
    }
    printf("%d", !b[9] ? cnt : -1);
}
