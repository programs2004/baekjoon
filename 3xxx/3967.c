#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char num[12];
char res[12];
char arr[5][10];
bool visit[128];

bool check(void)
{
    if (res[0] + res[2] + res[5] + res[7] != 282)
        return false;
    if (res[0] + res[3] + res[6] + res[10] != 282)
        return false;
    if (res[1] + res[2] + res[3] + res[4] != 282)
        return false;
    if (res[1] + res[5] + res[8] + res[11] != 282)
        return false;
    if (res[4] + res[6] + res[9] + res[11] != 282)
        return false;
    if (res[7] + res[8] + res[9] + res[10] != 282)
        return false;
    return true;
}

void dfs(int idx)
{
    if (idx == 12) {
        if (!check())
            return;
        for (int i = 0, k = 0; i < 5; i++) {
            for (int j = 0; j < 9; j++) {
                if (arr[i][j] != '.') {
                    printf("%c", res[k++]);
                } else {
                    printf(".");
                }
            }
            printf("\n");
        }
        exit(0);
    }

    if (num[idx] != 'x') {
        dfs(idx + 1);
        return;
    }

    for (char i = 'A'; i <= 'L'; i++) {
        if (visit[i])
            continue;
        res[idx] = i;
        visit[i] = true;
        dfs(idx + 1);
        visit[i] = false;
    }
}

int main(void)
{
    for (int i = 0; i < 5; i++)
        scanf("%s", arr[i]);

    for (int i = 0, k = 0; i < 5; i++) {
        for (int j = 0; j < 9; j++) {
            if (arr[i][j] == '.')
                continue;
            res[k++] = arr[i][j];
            if (arr[i][j] != 'x')
                visit[arr[i][j]] = true;
        }
    }

    memcpy(num, res, sizeof(num));

    dfs(0);
}
