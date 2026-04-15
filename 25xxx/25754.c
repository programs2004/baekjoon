#include <stdarg.h>
#include <stdio.h>

int emit(const char *fmt, ...)
{
    static int x;

    va_list args;
    va_start(args, fmt);

    vprintf(fmt, args);
    putchar('\n');

    va_end(args);
    return ++x;
}

void emit_bit(int B[], int b)
{
    int _1 = emit("< %d 9", b);

    for (int i = 31; i > 0; i--) {
        int _2 = emit("C %d %lld", _1, 256 - (1LL << i + 9));
        int _3 = emit("S %d", _2);
        int _4 = emit("- %d", _3);
        int _5 = emit("< %d %d", _4, i + 9);
        _1 = emit("+ %d %d", _1, _5);
        B[i] = _3;
    }

    B[0] = emit("> %d 9", _1);
}

int emit_phi(int c, int a)
{
    int _1 = emit("- %d", c);
    int _2 = emit("< %d 40", _1);
    int _3 = emit("S %d", _2);
    int _4 = emit("< %d 40", _3);

    int _5 = emit("> %d 200", a);
    int _6 = emit("+ %d %d", _4, _5);

    int _7 = emit("S %d", _4);
    int _8 = emit("S %d", _6);

    int _9 = emit("- %d", _7);
    int _10 = emit("+ %d %d", _8, _9);

    return emit("< %d 202", _10);
}

int main(void)
{
    int B[32];
    int a = emit("I");
    int b = emit("I");
    int m = emit("I");

    emit_bit(B, b);

    int sum = emit("> %d 10000", a);
    for (int i = 0; i < 32; i++) {
        int t = emit_phi(B[i], a);
        sum = emit("+ %d %d", sum, t);
        a = emit("< %d 1", a);
    }

    for (int i = 63; i >= 0; i--) {
        int _1 = emit("< %d %d", m, i);
        int _2 = emit("- %d", _1);
        int _3 = emit("+ %d %d", sum, _2);
        int _4 = emit("< %d 40", _3);
        int _5 = emit("S %d", _4);
        int _6 = emit("< %d 40", _5);
        int _7 = emit("S %d", _6);
        int _8 = emit("< %d 1", _7);
        int _9 = emit("C %d -1", _8);
        int _10 = emit_phi(_9, _2);
        sum = emit("+ %d %d", sum, _10);
    }

    emit("O %d", sum);
}
