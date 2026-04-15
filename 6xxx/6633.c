#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char str[9][31];

int pos[] = {0, 7, 17, 24};

bool valid[][10] = {
    {1, 1, 1, 0, 0, 0, 0, 0, 0, 0},
    {1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    {1, 1, 1, 1, 1, 1, 0, 0, 0, 0},
    {1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
};

char mask[][7][5] = {
    {
        "+---+",
        "|   |",
        "|   |",
        "+   +",
        "|   |",
        "|   |",
        "+---+",
    },
    {
        "    +",
        "    |",
        "    |",
        "    +",
        "    |",
        "    |",
        "    +",
    },
    {
        "+---+",
        "    |",
        "    |",
        "+---+",
        "|    ",
        "|    ",
        "+---+",
    },
    {
        "+---+",
        "    |",
        "    |",
        "+---+",
        "    |",
        "    |",
        "+---+",
    },
    {
        "+   +",
        "|   |",
        "|   |",
        "+---+",
        "    |",
        "    |",
        "    +",
    },
    {
        "+---+",
        "|    ",
        "|    ",
        "+---+",
        "    |",
        "    |",
        "+---+",
    },
    {
        "+---+",
        "|    ",
        "|    ",
        "+---+",
        "|   |",
        "|   |",
        "+---+",
    },
    {
        "+---+",
        "    |",
        "    |",
        "    +",
        "    |",
        "    |",
        "    +",
    },
    {
        "+---+",
        "|   |",
        "|   |",
        "+---+",
        "|   |",
        "|   |",
        "+---+",
    },
    {
        "+---+",
        "|   |",
        "|   |",
        "+---+",
        "    |",
        "    |",
        "+---+",
    },
};

bool read(void)
{
    for (int i = 0; i < 9; i++) {
        fgets(str[i], 31, stdin);
        str[i][strlen(str[i]) - 1] = 0;
        if (!strcmp(str[i], "end"))
            return false;
    }
    return true;
}

bool match(int idx, int num)
{
    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 5; j++) {
            char c = str[i][j + pos[idx]];
            if (c != '.' && c != mask[num][i][j])
                return false;
        }
    }
    return true;
}

void solve(void)
{
    int count[4] = {0};
    bool possible[4][10] = {0};

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 10; j++) {
            if (valid[i][j] && match(i, j)) {
                count[i]++;
                possible[i][j] = true;
            } else {
                possible[i][j] = false;
            }
        }
    }

    for (int j = 4; j < 10; j++) {
        if (possible[0][2] && possible[1][j]) {
            if (count[0] > 1) {
                count[0]--;
                possible[0][2] = false;
            } else {
                count[1]--;
                possible[1][j] = false;
            }
        }
    }

    bool flag = false;
    int num[] = {-1, -1, -1, -1};

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 10; j++) {
            if (!possible[i][j])
                continue;

            if (num[i] < 0)
                num[i] = j;
            else
                flag = true;
        }
    }

    if (flag)
        puts("ambiguous");
    else
        printf("%d%d:%d%d\n", num[0], num[1], num[2], num[3]);
}

int main(void)
{
    while (read())
        solve();
    puts("end");
}
