#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int N, K, I, inkAmount, jumpCount;
char stage[105][105], inkStr[105], command[105];

int dy[4] = {-1, 1, 0, 0};
int dx[4] = {0, 0, -1, 1};

int findDir(char ch)
{
    if (ch == 'U')
        return 0;
    if (ch == 'D')
        return 1;
    if (ch == 'L')
        return 2;
    if (ch == 'R')
        return 3;
    return -1;
}

void paint(int y, int x)
{
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (abs(y - i) + abs(x - j) <= inkAmount) {
                if (stage[i][j] != '.') {
                    stage[i][j] = inkStr[((jumpCount - 1) % I)];
                }
            }
        }
    }
}

int main(void)
{
    int y, x;
    scanf("%d %d %d %s", &I, &N, &K, inkStr);

    for (int i = 0; i < N; i++) {
        scanf("%s", stage[i]);
        for (int j = 0; j < N; j++) {
            if (stage[i][j] == '@') {
                y = i;
                x = j;
                stage[y][x] = '.';
            }
        }
    }

    scanf("%s", command);

    for (int i = 0; i < K; i++) {
        int dir = findDir(command[i]);
        if (dir != -1) {
            int ny = y + dy[dir];
            int nx = x + dx[dir];
            if (ny >= 0 && ny < N && nx >= 0 && nx < N && stage[ny][nx] == '.') {
                y = ny;
                x = nx;
            }
        } else if (command[i] == 'j') {
            inkAmount++;
        } else if (command[i] == 'J') {
            jumpCount++;
            paint(y, x);
            inkAmount = 0;
        }
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (i == y && j == x) {
                printf("@");
            } else {
                printf("%c", stage[i][j]);
            }
        }
        puts("");
    }
}
