#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char str[1024];

void solve(int num)
{
    int cnt = 0;
    int operand[12] = {0};
    char operator[11] = {0};

    fgets(str, sizeof(str), stdin);

    char *token = strtok(str, " ");
    for (int i = 0; token != NULL; i++) {
        if (i & 1) {
            cnt++;
            operator[i / 2] = token[0];
        } else {
            operand[i / 2] = atoi(token);
        }
        token = strtok(NULL, " ");
    }

    printf("Case #%d: ", num);

    for (int i = 0; i < cnt; i++) {
        if (operator[i] == '+' || operator[i] == '-')
            continue;
        printf("%c ", operator[i]);

        if (operator[i] == '*')
            operand[i] *= operand[i + 1];
        else
            operand[i] /= operand[i + 1];

        for (int j = i; j < cnt; j++) {
            operator[j] = operator[j + 1];
            operand[j + 1] = operand[j + 2];
        }

        cnt--, i--;
    }

    for (int i = 0; i < cnt; i++) {
        printf("%c ", operator[i]);

        if (operator[i] == '+')
            operand[i] += operand[i + 1];
        else
            operand[i] -= operand[i + 1];

        for (int j = i; j < cnt; j++) {
            operator[j] = operator[j + 1];
            operand[j + 1] = operand[j + 2];
        }

        cnt--, i--;
    }

    printf("%d\n", operand[0]);
}

int main(void)
{
    int T;
    scanf("%d ", &T);
    for (int i = 1; i <= T; i++)
        solve(i);
}
