#include <stdio.h>

char op[3];
int arr[3][8];

int abs(int n)
{
    return n < 0 ? -n : n;
}

int check(int num)
{
    for (int i = 0; i < 3; i++) {
        int sum = 0;
        for (int j = 0; j < 4; j++)
            sum += num * (arr[i][j] == abs(num));
        for (int j = 4; j < 8; j++)
            sum -= num * (arr[i][j] == abs(num));

        if (op[i] == '>' && sum <= 0)
            return 0;
        if (op[i] == '<' && sum >= 0)
            return 0;
        if (op[i] == '=' && sum != 0)
            return 0;
    }
    return 1;
}

int main(void)
{
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++)
            scanf("%d", &arr[i][j]);
        scanf(" %c", &op[i]);
        for (int j = 4; j < 8; j++)
            scanf("%d", &arr[i][j]);
    }

    int num = 0;
    int cnt = 0;

    for (int i = -12; i <= 12; i++) {
        if (i && check(i)) {
            cnt++;
            num = i;
        }
    }

    if (cnt == 1)
        printf("%d%c", abs(num), "-+"[num > 0]);
    else
        puts(num ? "indefinite" : "impossible");
}
