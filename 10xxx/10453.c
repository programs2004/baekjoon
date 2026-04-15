#include <stdio.h>
#include <stdlib.h>

char s1[100001];
char s2[100001];

void solve(void)
{
    int sum = 0;
    scanf("%s %s", s1, s2);
    for (int i = 0, j = 0; s1[i]; i++) {
        if (s1[i] == 'b')
            continue;
        while (s2[j] == 'b')
            j++;
        sum += abs(i - j++);
    }
    printf("%d\n", sum);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
