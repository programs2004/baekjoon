#include <stdbool.h>
#include <stdio.h>
#include <string.h>

bool row[10];
bool col[10];
char str[10][11];

void solve(void)
{
    int r, c;
    scanf("%d %d", &r, &c);

    for (int i = 0; i < r; i++)
        scanf("%s", &str[i]);

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (str[i][j] == '1') {
                row[i] = true;
                col[j] = true;
            }
        }
    }

    int nr = 0;
    for (int i = 0; i < r; i++)
        if (row[i])
            nr++;

    int nc = 0;
    for (int i = 0; i < c; i++)
        if (col[i])
            nc++;

    bool valid = true;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (str[i][j] == '0') {
                str[i][j] = 'N';
                valid &= !row[i] || !col[j];
            } else {
                str[i][j] = (nr > 1 && nc > 1) ? 'I' : 'P';
            }
        }
    }

    if (!valid)
        printf("impossible\n");
    else
        for (int i = 0; i < r; i++)
            printf("%s\n", str[i]);

    printf("----------\n");
    memset(row, 0, sizeof(row));
    memset(col, 0, sizeof(col));
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
