#include <ctype.h>
#include <stdio.h>

int arr[200000];

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

int main(void)
{
    int n = scan();

    int cnt = 0;
    for (int i = 0; i < n; i++) {
        arr[i] = scan();
        if (arr[i] != i)
            cnt++;
    }

    int m;
    scanf("%d", &m);

    while (m--) {
        int a = scan();
        int b = scan();

        if (a != b) {
            if (arr[a] == a)
                cnt++;
            if (arr[b] == b)
                cnt++;

            int tmp = arr[a];
            arr[a] = arr[b];
            arr[b] = tmp;

            if (arr[a] == a)
                cnt--;
            if (arr[b] == b)
                cnt--;
        }

        puts(cnt ? n > 2 ? "-1" : "1" : "0");
    }
}
