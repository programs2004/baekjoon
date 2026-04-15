#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    char name[21];
    int x, y;
    char d;
} Cord;

int M, N, K;
int dx[128];
int dy[128];
Cord arr[10];

char reverse(char d)
{
    if (d == 'N')
        return 'S';
    if (d == 'S')
        return 'N';
    if (d == 'E')
        return 'W';
    return 'E';
}

int distance(Cord a, Cord b)
{
    int x = a.x - b.x;
    int y = a.y - b.y;
    return x * x + y * y;
}

bool check(int a, int b)
{
    return arr[a].x == arr[b].x && arr[a].y == arr[b].y;
}

void move(Cord *p)
{
    int nx = p->x + dx[p->d];
    int ny = p->y + dy[p->d];

    if (nx < 0 || ny < 0 || nx >= M || ny >= N) {
        p->d = reverse(p->d);
        nx = p->x + dx[p->d];
        ny = p->y + dy[p->d];
    }

    p->x = nx;
    p->y = ny;
}

void collision(void)
{
    int count[10] = {0};

    for (int i = 0; i < K; i++) {
        for (int j = i + 1; j < K; j++) {
            if (check(i, j)) {
                count[i]++;
                count[j]++;
            }
        }
    }

    for (int i = 0; i < K; i++) {
        if (count[i] == 1) {
            for (int j = 0; j < K; j++) {
                if (i != j && check(i, j)) {
                    if (strlen(arr[i].name) > strlen(arr[j].name)) {
                        char tmp = arr[i].d;
                        arr[i].d = arr[j].d;
                        arr[j].d = reverse(tmp);
                    } else {
                        char tmp = arr[j].d;
                        arr[j].d = arr[i].d;
                        arr[i].d = reverse(tmp);
                    }
                    count[j] = 0;
                    break;
                }
            }
        } else if (count[i] > 1) {
            arr[i].d = reverse(arr[i].d);
        }
    }
}

void solve(int num)
{
    scanf("%d %d %d", &M, &N, &K);

    for (int i = 0; i < K; i++)
        scanf("%s %d %d %c", arr[i].name, &arr[i].x, &arr[i].y, &arr[i].d);

    int R;
    scanf("%d", &R);

    while (R--) {
        for (int i = 0; i < K; i++)
            move(&arr[i]);
        collision();
    }

    int min = 1e6;
    char *str = 0;

    for (int i = 1; i < K; i++) {
        int cur = distance(arr[0], arr[i]);
        if (min > cur || (min == cur && strlen(str) > strlen(arr[i].name))) {
            min = cur;
            str = arr[i].name;
        }
    }

    printf("Case %d: %s\n", num, str);
}

int main(void)
{
    dy['N'] = 1;
    dy['S'] = -1;
    dx['E'] = 1;
    dx['W'] = -1;

    int T;
    scanf("%d", &T);
    for (int i = 1; i <= T; i++)
        solve(i);
}
