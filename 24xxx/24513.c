#include <ctype.h>
#include <stdio.h>
#include <sys/mman.h>
#include <sys/stat.h>

typedef struct {
    int r, c;
} pii;

typedef struct {
    int head, tail;
    pii arr[1000000];
} queue_t;

int empty(queue_t *q)
{
    return q->head == q->tail;
}

void push(queue_t *q, pii num)
{
    q->arr[q->tail++] = num;
}

pii pop(queue_t *q)
{
    return q->arr[q->head++];
}

char *p;

int scan_int(void)
{
    while (isspace(*p))
        p++;

    int s = 1;
    if (*p == '-') {
        p++;
        s = -1;
    }

    int num = 0;
    while (isdigit(*p)) {
        num *= 10;
        num += *p++ - '0';
    }

    return s * num;
}

queue_t q;
int arr[1000][1000];
int map[1000][1000];

int dr[] = {-1, 0, 1, 0};
int dc[] = {0, -1, 0, 1};

int main(void)
{
    struct stat st;
    fstat(0, &st);
    p = mmap(0, st.st_size, 1, 2, 0, 0);

    int n = scan_int();
    int m = scan_int();

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            map[i][j] = scan_int();

            if (map[i][j] > 0) {
                arr[i][j] = 1;
                push(&q, (pii){i, j});
            }
        }
    }

    while (!empty(&q)) {
        pii p = pop(&q);

        int cur = map[p.r][p.c];
        if (cur == 3)
            continue;

        for (int i = 0; i < 4; i++) {
            int r = p.r + dr[i];
            int c = p.c + dc[i];
            if (r < 0 || c < 0 || r >= n || c >= m || map[r][c] < 0)
                continue;

            if (!arr[r][c]) {
                map[r][c] |= cur;
                arr[r][c] = arr[p.r][p.c] + 1;
                push(&q, (pii){r, c});
            } else if (arr[r][c] == arr[p.r][p.c] + 1) {
                map[r][c] |= cur;
            }
        }
    }

    int a = 0, b = 0, c = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (map[i][j] == 1)
                a++;
            if (map[i][j] == 2)
                b++;
            if (map[i][j] == 3)
                c++;
        }
    }

    printf("%d %d %d", a, b, c);
}
