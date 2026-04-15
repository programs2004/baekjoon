#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int O[1000];
int X[1000];

char s1[1001];
char s2[1001];

void solve(int num)
{
    scanf("%s %s", s1, s2);

    int o = 0, x = 0;
    for (int i = 0; s1[i]; i++) {
        if (s1[i] == 'O')
            O[o++] = i;
        if (s1[i] == 'X')
            X[x++] = i;
    }

    int cnt = 0;
    while (strcmp(s1, s2)) {
        cnt++;
        o = x = 0;

        for (int i = 0; s2[i]; i++) {
            if (s2[i] == 'O') {
                if (i < O[o] && s2[i + 1] == 'X') {
                    s2[i] = 'X';
                    s2[i + 1] = 'O';
                    i++, x++;
                }
                o++;
            } else {
                if (i < X[x] && s2[i + 1] == 'O') {
                    s2[i] = 'O';
                    s2[i + 1] = 'X';
                    i++, o++;
                }
                x++;
            }
        }
    }

    printf("Data Set %d:\n%d\n\n", num, cnt);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    for (int i = 1; i <= T; i++)
        solve(i);
}
