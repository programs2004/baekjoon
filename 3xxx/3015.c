#include <stdio.h>

typedef struct {
    int a, b;
} pii;

int idx;
pii arr[500000];

void push(int len, int cnt)
{
    arr[idx++] = (pii){len, cnt};
}

pii pop(void)
{
    return arr[--idx];
}

pii top(void)
{
    return arr[idx - 1];
}

int size(void)
{
    return idx;
}

int empty(void)
{
    return !idx;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    long cnt = 0;
    for (int i = 0; i < N; i++) {
        int cur;
        scanf("%d", &cur);

        while (!empty() && top().a < cur) {
            cnt += pop().b;
        }

        int len = 1;
        if (!empty()) {
            if (top().a == cur) {
                cnt += top().b;
                if (size() > 1)
                    cnt++;
                len = pop().b + 1;
            } else {
                cnt++;
            }
        }

        push(cur, len);
    }
}
