#include <stdio.h>
#include <string.h>

#define max(a, b) ((a) > (b) ? (a) : (b))

char s1[7001];
char s2[7001];

int dpF[7001][2];
int dpB[7001][2];

int len = 0;
char LCS[7001];

void forward(int a, int m, int b, int n)
{
    memset(dpF, 0, sizeof dpF);

    for (int i = 1; i <= m; i++) {
        int cur = i & 1;
        for (int j = 1; j <= n; j++) {
            if (s1[a + i - 1] == s2[b + j - 1])
                dpF[j][cur] = dpF[j - 1][!cur] + 1;
            else
                dpF[j][cur] = max(dpF[j][!cur], dpF[j - 1][cur]);
        }
    }
}

void reverse(int a, int m, int b, int n)
{
    memset(dpB, 0, sizeof dpB);

    for (int i = 1; i <= m; i++) {
        int cur = i & 1;
        for (int j = 1; j <= n; j++) {
            if (s1[a + m - i] == s2[b + n - j])
                dpB[j][cur] = dpB[j - 1][!cur] + 1;
            else
                dpB[j][cur] = max(dpB[j][!cur], dpB[j - 1][cur]);
        }
    }
}

void hirschberg(int a, int m, int b, int n)
{
    if (m == 0 || n == 0)
        return;

    if (m == 1) {
        for (int j = 0; j < n; ++j) {
            if (s1[a] == s2[b + j]) {
                LCS[len++] = s1[a];
                break;
            }
        }
        return;
    }

    if (n == 1) {
        for (int i = 0; i < m; ++i) {
            if (s2[b] == s1[a + i]) {
                LCS[len++] = s2[b];
                break;
            }
        }
        return;
    }

    int mid = m / 2;

    int fcol = mid & 1;
    forward(a, mid, b, n);

    int bcol = m - mid & 1;
    reverse(a + mid, m - mid, b, n);

    int max = 0, k = 0;
    for (int i = 0; i <= n; ++i) {
        int cur = dpF[i][fcol] + dpB[n - i][bcol];
        if (max < cur) {
            max = cur;
            k = i;
        }
    }

    hirschberg(a, mid, b, k);
    hirschberg(a + mid, m - mid, b + k, n - k);
}

int main(void)
{
    scanf("%s %s", s1, s2);

    int m = strlen(s1);
    int n = strlen(s2);
    hirschberg(0, m, 0, n);

    printf("%d\n", len);
    printf("%s\n", LCS);
}
