#include <stdio.h>

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 0; i < m; i++) {
        int num;
        scanf("%d", &num);

        num = num * 100 / n;

        printf("%d ", num <= 4    ? 1
                      : num <= 11 ? 2
                      : num <= 23 ? 3
                      : num <= 40 ? 4
                      : num <= 60 ? 5
                      : num <= 77 ? 6
                      : num <= 89 ? 7
                      : num <= 96 ? 8
                                  : 9);
    }
}
