#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x;
    char y;
} card_t;

typedef struct {
    card_t x, y;
} pair_t;

card_t card[6];
pair_t pair[15];

int compare(const void *pa, const void *pb)
{
    pair_t a = *(pair_t *)pa;
    pair_t b = *(pair_t *)pb;

    int x = abs(a.x.x - a.y.x) == 1 || abs(a.x.x - a.y.x) == 14;
    int y = abs(b.x.x - b.y.x) == 1 || abs(b.x.x - b.y.x) == 14;
    if (x != y)
        return y - x;

    x = (a.x.x == a.y.x);
    y = (b.x.x == b.y.x);
    if (x != y)
        return y - x;

    x = (a.x.y == a.y.y);
    y = (b.x.y == b.y.y);
    if (x != y)
        return y - x;

    x = a.x.x > a.y.x ? a.x.x : a.y.x;
    y = b.x.x > b.y.x ? b.x.x : b.y.x;
    if (x != y)
        return y - x;

    x = a.x.x < a.y.x ? a.x.x : a.y.x;
    y = b.x.x < b.y.x ? b.x.x : b.y.x;
    if (x != y)
        return y - x;

    x = ((a.x.x > a.y.x) ? a.x.y : a.y.y) == 'b';
    y = ((b.x.x > b.y.x) ? b.x.y : b.y.y) == 'b';
    return y - x;
}

int main(void)
{
    for (int i = 0; i < 6; i++) {
        scanf(i ? ",%1x%c" : "%1x%c", &card[i].x, &card[i].y);
    }

    int len = 0;
    for (int i = 0; i < 6; i++) {
        for (int j = i + 1; j < 6; j++) {
            pair[len++] = (pair_t){card[i], card[j]};
        }
    }

    qsort(pair, 15, sizeof(pair_t), compare);

    for (int i = 0; i < 15; i++) {
        printf("%x%c%x%c\n", pair[i].x.x, pair[i].x.y, pair[i].y.x, pair[i].y.y);
    }
}
