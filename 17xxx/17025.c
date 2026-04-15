#include <ctype.h>
#include <stdio.h>

int arr[1002][1002];

int area(int r, int c)
{
    if (arr[r][c] != 1)
        return 0;
    arr[r][c] = 2;

    int sum = 1;
    sum += area(r - 1, c);
    sum += area(r, c - 1);
    sum += area(r + 1, c);
    sum += area(r, c + 1);

    return sum;
}

int line(int r, int c)
{
    if (arr[r][c] == 0)
        return 1;
    if (arr[r][c] != 2)
        return 0;
    arr[r][c] = 3;

    int sum = 0;
    sum += line(r - 1, c);
    sum += line(r, c - 1);
    sum += line(r + 1, c);
    sum += line(r, c + 1);

    return sum;
}

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;
    return c;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            arr[i][j] = scan() & 1;

    int max_area = 0;
    int min_line = 1e9;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (arr[i][j] == 1) {
                int cur_area = area(i, j);
                int cur_line = line(i, j);

                if (max_area < cur_area) {
                    max_area = cur_area;
                    min_line = cur_line;
                } else if (max_area == cur_area) {
                    min_line = min(min_line, cur_line);
                }
            }
        }
    }

    printf("%d %d", max_area, min_line);
}
