#include <stdio.h>

typedef struct {
    int val, idx;
} pii;

pii S[100];
int A[100], B[100], size;

pii top(void)
{
    return S[size - 1];
}

void pop(void)
{
    size--;
}

void push(int val, int idx)
{
    S[size++] = (pii){val, idx};
}

int main(void)
{
    int N, M;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d", &A[i]);

    scanf("%d", &M);

    for (int i = 0; i < M; i++)
        scanf("%d", &B[i]);

    for (int i = 0; i < N; i++) {
        int k = 0;
        for (int j = 0; j < size; j++)
            if (S[j].val >= A[i])
                k = S[j].idx + 1;

        for (; k < M; k++)
            if (A[i] == B[k])
                break;

        if (k == M)
            continue;

        while (size && top().val < A[i])
            pop();

        push(A[i], k);
    }

    printf("%d\n", size);

    for (int i = 0; i < size; i++)
        printf("%d ", S[i].val);
}
