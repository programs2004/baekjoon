#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int x, y;
} Cord;

Cord key[91] = {
    ['Q'] = {0, 0},  ['W'] = {4, 0},  ['E'] = {8, 0},  ['R'] = {12, 0}, ['T'] = {16, 0}, ['Y'] = {20, 0},
    ['U'] = {24, 0}, ['I'] = {28, 0}, ['O'] = {32, 0}, ['P'] = {36, 0}, ['A'] = {1, 4},  ['S'] = {5, 4},
    ['D'] = {9, 4},  ['F'] = {13, 4}, ['G'] = {17, 4}, ['H'] = {21, 4}, ['J'] = {25, 4}, ['K'] = {29, 4},
    ['L'] = {33, 4}, ['Z'] = {3, 8},  ['X'] = {7, 8},  ['C'] = {11, 8}, ['V'] = {15, 8}, ['B'] = {19, 8},
    ['N'] = {23, 8}, ['M'] = {27, 8},
};

int min(int x, int y)
{
    return x < y ? x : y;
}

int dist(char c1, char c2)
{
    Cord p1 = key[c1];
    Cord p2 = key[c2];
    return (p2.x - p1.x) * (p2.x - p1.x) + (p2.y - p1.y) * (p2.y - p1.y);
}

int dp[501][501];

int val(char *s1, char *s2, int len1, int len2)
{
    for (int i = 1; i <= len1; i++)
        dp[i][0] = 1e6;
    for (int i = 1; i <= len2; i++)
        dp[0][i] = 1e6;

    for (int i = 1; i <= len1; i++)
        for (int j = 1; j <= len2; j++)
            dp[i][j] = min(dp[i - 1][j - 1] + dist(s1[i - 1], s2[j - 1]), min(dp[i][j - 1], dp[i - 1][j]) + 1600);

    return dp[len1][len2];
}

char s[501], words[500][501];
int vals[500];

int main(void)
{
    int N;
    scanf("%d", &N);
    for (int i = 0; i < N; i++)
        scanf("%s", words[i]);

    qsort(words, N, sizeof(*words), strcmp);

    scanf("%s", s);
    int m = strlen(s);

    int res = 1e6;
    for (int i = 0; i < N; i++) {
        int n = strlen(words[i]);
        vals[i] = val(s, words[i], m, n);
        res = min(res, vals[i]);
    }

    for (int i = 0; i < N; i++)
        if (vals[i] == res)
            puts(words[i]);
}
