#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int x, y, z;
} pii;

int head, tail;
pii queue[1061208];

bool arr[102][102][102];
bool visit[102][102][102];

int dx[] = {-1, 1, 0, 0, 0, 0};
int dy[] = {0, 0, -1, 1, 0, 0};
int dz[] = {0, 0, 0, 0, -1, 1};

pii pop(void)
{
    return queue[head++];
}

bool empty(void)
{
    return head == tail;
}

void push(int x, int y, int z)
{
    queue[tail++] = (pii){x, y, z};
}

bool check(int x, int y, int z)
{
    return !(x < 0 || y < 0 || z < 0 || x > 101 || y > 101 || z > 101 || arr[x][y][z] || visit[x][y][z]);
}

void bfs(int x, int y, int z)
{
    push(x, y, z);
    visit[x][y][z] = true;

    while (!empty()) {
        pii pos = pop();
        for (int i = 0; i < 6; i++) {
            int nx = pos.x + dx[i];
            int ny = pos.y + dy[i];
            int nz = pos.z + dz[i];

            if (check(nx, ny, nz)) {
                push(nx, ny, nz);
                visit[nx][ny][nz] = true;
            }
        }
    }
}

void solve(void)
{
    head = tail = 0;
    memset(arr, 0, sizeof(arr));
    memset(visit, 0, sizeof(visit));

    int N;
    scanf("%d", &N);

    while (N--) {
        int x, y, z;
        scanf("%d %d %d", &x, &y, &z);
        arr[x][y][z] = true;
    }

    int cnt = 0;
    for (int i = 0; i <= 101; i++) {
        for (int j = 0; j <= 101; j++) {
            for (int k = 0; k <= 101; k++) {
                if (check(i, j, k)) {
                    cnt++;
                    bfs(i, j, k);
                }
            }
        }
    }

    printf("%d\n", cnt - 1);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
