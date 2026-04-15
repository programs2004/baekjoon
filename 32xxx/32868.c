#include <stdio.h>
#include <sys/mman.h>
#include <sys/stat.h>

int p[500001];
int in[500001];

int scan_int(char **ip)
{
    int num = 0;
    while (*(*ip)++ & 16) {
        num *= 10;
        num += (*ip)[-1] - '0';
    }
    return num;
}

int main(void)
{
    struct stat st;
    fstat(0, &st);
    char *ip = mmap(0, st.st_size, 3, 2, 0, 0);

    int n = scan_int(&ip);
    long a = 0, b = 0, c = 0;
    for (int i = 1; i <= n; i++) {
        p[i] = scan_int(&ip);
        if (p[i] == i)
            a++;
        else
            in[p[i]]++;
    }

    long sum = a * (a - 1) * (a - 2) / 6;
    for (int i = 1; i <= n; i++) {
        if (p[i] == i)
            sum += in[i] * (in[i] - 1) / 2;
        else if (p[p[i]] == i)
            b++;
        else if (p[p[i]] == p[i])
            sum += a - 1;
        else if (p[p[p[i]]] == i)
            c++;
        else if (p[p[p[i]]] == p[i])
            sum++;
        else if (p[p[p[i]]] == p[p[i]])
            sum++;
        sum %= 1000000007;
    }

    printf("%ld", (sum + a * b / 2 + c / 3) % 1000000007);
}
