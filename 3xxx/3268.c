#include <stdbool.h>
#include <stdio.h>

char s[1001];
bool visit[1000];
int pos[1000], idx[1000];
int begin[1000], cur[1000], end[1000];

int main(void)
{
    int M, N, K;
    scanf("%d %d %d", &N, &M, &K);

    for (int i = 0; i < M; i++) {
        cur[i] = K;
        begin[i] = K;
    }

    scanf("%s", s);

    for (int i = 0; i < M; i++)
        scanf("%d", &end[i]);

    for (int i = 0; i < N; i++) {
        int k = 0;
        if (s[i] == 'W') {
            for (int j = 0; j < M; j++)
                if (cur[j] > cur[k])
                    k = j;
        } else {
            int min = 100;
            for (int j = 0; j < M; j++)
                if (cur[j] > 0 && cur[j] < min)
                    min = cur[k = j];
        }

        cur[k]--;
        idx[i] = k;
    }

    for (int i = 0; i < N; i++) {
        int j = 0;
        while (visit[j] || end[i] != cur[j] || begin[i] != begin[j])
            j++;
        pos[j] = i;
        visit[j] = true;
    }

    for (int i = 0; i < N; i++)
        printf("%d ", pos[idx[i]] + 1);
}
