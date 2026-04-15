#include <stdio.h>
#include <string.h>

int main(void)
{
    char a[8];
    scanf("%s", a);

    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        char b[8];
        scanf("%s", b);

        int cntA[10] = {0};
        int cntB[10] = {0};
        for (int k = 0; k < 4; k++) {
            cntA[a[k] - '0']++;
            cntB[b[k] - '0']++;
        }

        int sumA = 0;
        for (int d = 0; d < 10; d++) {
            sumA += cntA[d] < cntB[d] ? cntA[d] : cntB[d];
        }

        int sumB = 0;
        for (int k = 0; k < 4; k++) {
            sumB += (a[k] == b[k]);
        }

        printf("%d %d\n", sumA, sumB);
    }
}
