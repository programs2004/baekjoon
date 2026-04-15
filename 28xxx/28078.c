#include <ctype.h>
#include <stdio.h>

#define N 500001

typedef struct {
    int head, tail;
    char arr[N];
} deque;

int norm(int idx)
{
    return (idx + N) % N;
}

int size(deque *q)
{
    return norm(q->tail - q->head);
}

int empty(deque *q)
{
    return !size(q);
}

int front(deque *q)
{
    return q->arr[q->head];
}

int back(deque *q)
{
    return q->arr[norm(q->tail - 1)];
}

int pop_back(deque *q)
{
    q->tail = norm(q->tail - 1);
    return q->arr[q->tail];
}

int pop_front(deque *q)
{
    int num = q->arr[q->head];
    q->head = norm(q->head + 1);
    return num;
}

void push_back(deque *q, int num)
{
    q->arr[q->tail] = num;
    q->tail = norm(q->tail + 1);
}

int scan(void)
{
    int c;
    while (isspace(c = getchar()))
        ;
    return c;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    int dir = 0;
    int sum = 0;
    static deque q;

    while (n--) {
        char str[7];
        scanf("%s", str);

        int c = str[2];
        if (c == 's') {
            int num = scan() & 1;
            sum += num;
            push_back(&q, num);
        } else if (c == 'p') {
            sum -= !empty(&q) && pop_front(&q);
        } else if (c == 'u') {
            printf("%d\n", scan() & 1 ? sum : size(&q) - sum);
        } else if (scan() == 'r') {
            dir = dir + 1 & 3;
        } else {
            dir = dir + 3 & 3;
        }

        if (dir == 3)
            while (!empty(&q) && !back(&q))
                sum -= pop_back(&q);
        if (dir == 1)
            while (!empty(&q) && !front(&q))
                sum -= pop_front(&q);
    }
}
