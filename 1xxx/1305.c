#include <stdio.h>

int pi[1000001];
char s[1000001];

int main(void)
{
    int L;
    scanf("%d %s", &L, s);

    int i = 0, j = -1;
    pi[i] = j;

    while (i < L) {
        if (j == -1 || s[j] == s[i]) {
            pi[++i] = ++j;
        } else {
            j = pi[j];
        }
    }

    printf("%d", L - pi[L]);
}
