#include <stdio.h>

long arr[] = {1,       2,       3,       11,      22,      101,     111,     121,     202,     212,
              1001,    1111,    2002,    10001,   10101,   10201,   11011,   11111,   11211,   20002,
              20102,   100001,  101101,  110011,  111111,  200002,  1000001, 1001001, 1002001, 1010101,
              1011101, 1012101, 1100011, 1101011, 1102011, 1110111, 1111111, 2000002, 2001002};

int find(long val)
{
    for (int i = 0; i < 39; i++)
        if (val < arr[i] * arr[i])
            return i;
    return 39;
}

int main(void)
{
    int T;
    scanf("%d", &T);

    for (int i = 1; i <= T; i++) {
        long A, B;
        scanf("%ld %ld", &A, &B);
        printf("Case #%d: %d\n", i, find(B) - find(A - 1));
    }
}
