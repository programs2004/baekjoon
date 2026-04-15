#include <stdio.h>
#include <string.h>

int sol(int n, char operations[][3][2], int values[][3])
{
    int remainderSet[7] = {0};
    remainderSet[1 % 7] = 1;

    for (int i = 0; i < n; i++) {
        int newRemainderSet[7] = {0};
        for (int r = 0; r < 7; r++) {
            if (!remainderSet[r])
                continue;

            for (int j = 0; j < 2; j++) {
                int newVal = 0;
                if (operations[i][j][0] == '+') {
                    newVal = (r + values[i][j]) % 7;
                } else {
                    newVal = (r * values[i][j]) % 7;
                }

                newRemainderSet[newVal] = 1;
            }
        }

        memcpy(remainderSet, newRemainderSet, sizeof(newRemainderSet));
    }

    return remainderSet[0];
}

int main(void)
{
    int t, n;
    scanf("%d", &t);

    while (t--) {
        scanf("%d", &n);

        int values[n][3];
        char operations[n][3][2];

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < 2; j++) {
                scanf(" %c %d", &operations[i][j][0], &values[i][j]);
            }
        }

        if (sol(n, operations, values)) {
            printf("LUCKY\n");
        } else {
            printf("UNLUCKY\n");
        }
    }
}
