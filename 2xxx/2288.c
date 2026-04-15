#include <stdio.h>

int pos[200];
char arr[200][201];

int main(void)
{
    int N, M;
    while (scanf("%d %d", &N, &M), N) {
        for (int i = 0; i < N; i++)
            scanf("%s", arr[i]);

        for (int i = 0; i < N; i++) {
            for (int j = 0; j < M; j++) {
                if (arr[i][j] == 'S') {
                    pos[i] = j;
                    break;
                }
            }
        }

        int cnt = 0;
        for (int i = 0; i < N; i++)
            for (int j = 0; j < M; j++)
                if (arr[i][j] == 'S')
                    cnt++;

        int prev = 0;
        for (int i = 1; i < N; i++) {
            int cur = pos[i] - pos[i - 1];
            if (cur == 0)
                continue;

            if (cur > 0) {
                if (prev < 0)
                    cnt--;
                if (prev <= 0)
                    cnt--;
            }

            prev = cur;
        }

        if (prev < 0)
            cnt--;
        printf("%d\n", cnt);
    }
}
