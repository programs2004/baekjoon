#include <stdio.h>

int arr[4][14];

int idx(char c)
{
    if (c == 'S')
        return 0;

    if (c == 'B')
        return 1;

    if (c == 'V')
        return 2;

    return 3;
}

int main(void)
{
    for (int i = 0; i < 51; i++) {
        char s;
        int v;
        scanf("%c %d\n", &s, &v);
        arr[idx(s)][v] = 1;
    }

    for (int i = 0; i < 4; i++) {
        for (int j = 1; j < 14; j++) {
            if (arr[i][j])
                continue;

            printf("%c %d", "SBVK"[i], j);
            return 0;
        }
    }
}
