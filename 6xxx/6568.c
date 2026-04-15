#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

int arr[32];

int read(void)
{
    char c = getchar();
    if (c < 0)
        exit(0);

    while (isspace(c))
        c = getchar();

    int num = 0;
    while (isdigit(c)) {
        num = (num << 1) | (c & 1);
        c = getchar();
    }

    return num;
}

void print(int num)
{
    for (int i = 7; i >= 0; i--)
        printf("%d", num >> i & 1);
    printf("\n");
}

void solve(void)
{
    for (int i = 0; i < 32; i++)
        arr[i] = read();

    int idx = 0;
    int val = 0;

    while (1) {
        int opcode = arr[idx] >> 5;
        int operand = arr[idx] & 31;
        idx = (idx + 1) % 32;

        if (opcode == 0)
            arr[operand] = val;
        if (opcode == 1)
            val = arr[operand];
        if (opcode == 2)
            idx = val ? idx : operand;
        if (opcode == 4)
            val = (val + 255) % 256;
        if (opcode == 5)
            val = (val + 1) % 256;
        if (opcode == 6)
            idx = operand;
        if (opcode == 7)
            break;
    }

    print(val);
}

int main(void)
{
    while (1)
        solve();
}
