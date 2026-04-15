#include <stdio.h>
#include <string.h>

char s[3000000], A[1500000];

void sol(int d)
{
    scanf("%s", s);

    int cur = 0;
    for (int i = 0; s[i]; i++) {
        if (s[i] == '(') {
            cur++;
        } else {
            cur--;
            if (s[i - 1] == '(') {
                A[cur] += d;
            }
        }
    }
}

char cmp(void)
{
    for (int i = 0; i < 1500000; i++) {
        A[i + 1] += A[i] / 2;
        A[i] %= 2;
    }

    for (int i = 1500000; i--;) {
        if (A[i] < 0)
            return '<';
        if (A[i] > 0)
            return '>';
    }
    return '=';
}

int main(void)
{
    int N;
    scanf("%d", &N);
    while (N--) {
        memset(A, 0, sizeof(A));
        sol(1);
        sol(-1);
        printf("%c\n", cmp());
    }
}
