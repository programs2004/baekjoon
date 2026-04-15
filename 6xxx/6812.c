#include <stdio.h>

int pack(int t)
{
    int h = t / 100;
    int m = t % 100;
    return h * 60 + m;
}

int unpack(int t)
{
    t += 1440;
    t %= 1440;

    int h = t / 60;
    int m = t % 60;
    return h * 100 + m;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    int m = pack(n);
    printf("%d in Ottawa\n", unpack(m + 0));
    printf("%d in Victoria\n", unpack(m - 180));
    printf("%d in Edmonton\n", unpack(m - 120));
    printf("%d in Winnipeg\n", unpack(m - 60));
    printf("%d in Toronto\n", unpack(m + 0));
    printf("%d in Halifax\n", unpack(m + 60));
    printf("%d in St. John's", unpack(m + 90));
}
