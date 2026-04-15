#include <ctype.h>
#include <math.h>
#include <stdio.h>

int read(void)
{
    char c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

void solve(void)
{
    int C = read();
    int N = read();

    double min = 0;
    for (int i = 0; i < N; i++) {
        double x = read();
        double y = read();
        double t = (x * x * 10) / C / C;
        min = fmax(min, (x - sqrt(x * x - t * (t + y * 2))) / t);
    }

    printf("%.3f\n", min);
}

int main(void)
{
    for (int T = read(); T--; solve())
        ;
}
