#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char low[500][51], high[500][51], query[251];

int count(char *src, char *cmp)
{
    int cnt = 0;
    int srclen = strlen(src);
    int cmplen = strlen(cmp);
    for (int i = 0; i < srclen; i++)
        if (!strncmp(src + i, cmp, cmplen))
            cnt++;
    return cnt;
}

int main(void)
{
    int B, N;
    scanf("%d", &B);
    for (int i = 0; i < B; i++)
        scanf("%s", low[i]);
    for (int i = 0; i < B; i++)
        scanf("%s", high[i]);

    scanf("%d", &N);
    for (int i = 0; i < N; i++) {
        scanf("%s", query);

        int sum = 0;
        for (int i = 0; i < B; i++)
            sum -= count(query, low[i]);
        for (int i = 0; i < B; i++)
            sum += count(query, high[i]);

        printf(sum ? "%s %d\n" : "GOOD\n", sum > 0 ? "LOW" : "HIGH", abs(sum));
    }
}
