#include <stdio.h>

int row[30001];
int col[30001];

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    int max_row = 0;
    int max_col = 0;
    int row_cnt = n;
    int col_cnt = n;

    while (m--) {
        int a, b;
        scanf("%d %d", &a, &b);

        if (a & 1) {
            if (max_row < ++row[b]) {
                row_cnt = 0;
                max_row = row[b];
            }
            if (max_row == row[b])
                row_cnt++;
        } else {
            if (max_col < ++col[b]) {
                col_cnt = 0;
                max_col = col[b];
            }
            if (max_col == col[b])
                col_cnt++;
        }

        printf("%d\n", row_cnt * col_cnt);
    }
}
