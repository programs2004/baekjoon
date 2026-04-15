#include <stdbool.h>
#include <stdio.h>
#include <string.h>

char arr[5][5];
bool used[128];

char buf[1024];
char str[1024];
char tmp[1024];

void get(char c, int *x, int *y)
{
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (arr[i][j] == c) {
                *x = i;
                *y = j;
                return;
            }
        }
    }
}

void solve(void)
{
    int k = 0;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            while (buf[k] && used[buf[k]])
                k++;

            if (buf[k]) {
                if (buf[k] == 'J')
                    buf[k] = 'I';
                arr[i][j] = buf[k];
                used[buf[k++]] = true;
                continue;
            }

            for (char c = 'A'; c <= 'Z'; c++) {
                if (!used[c] && c != 'J') {
                    used[c] = true;
                    arr[i][j] = c;
                    break;
                }
            }
        }
    }

    getchar();
    fgets(tmp, 1024, stdin);

    char prev = 0;
    for (int i = 0, j = 0; tmp[i] != '\n'; i++) {
        if (tmp[i] == ' ')
            continue;
        if (tmp[i] == 'J')
            tmp[i] = 'I';

        if (tmp[i] == prev) {
            if (tmp[i] != 'Q')
                str[j++] = 'Q';
            else
                str[j++] = 'Z';
        }

        str[j++] = tmp[i];
        prev = tmp[i];
    }

    int len = strlen(str);
    if (len & 1) {
        if (tmp[len - 1] != 'Q')
            str[len] = 'Q';
        else
            str[len] = 'Z';
    }

    for (int i = 0; str[i]; i += 2) {
        int x1, y1, x2, y2;
        get(str[i], &x1, &y1);
        get(str[i + 1], &x2, &y2);

        if (x1 == x2)
            printf("%c%c ", arr[x1][(y1 + 1) % 5], arr[x2][(y2 + 1) % 5]);
        else if (y1 == y2)
            printf("%c%c ", arr[(x1 + 1) % 5][y2], arr[(x2 + 1) % 5][y1]);
        else
            printf("%c%c ", arr[x1][y2], arr[x2][y1]);
    }

    printf("\n");

    memset(arr, 0, sizeof(arr));
    memset(used, 0, sizeof(used));
    memset(buf, 0, sizeof(buf));
    memset(str, 0, sizeof(str));
    memset(tmp, 0, sizeof(tmp));
}

int main(void)
{
    while (scanf("%s", buf), strcmp(buf, "999"))
        solve();
}
