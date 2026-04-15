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

int emit_abs(int a)
{
    int _1 = emit("< %d 35", a);
    int _2 = emit("S %d", _1);
    int _3 = emit("> %d 61", a);
    int _4 = emit("< %d %d", _2, 6);
    int _5 = emit("+ %d %d", _3, _4);
    int _6 = emit("S %d", _4);
    int _7 = emit("S %d", _5);
    int _8 = emit("- %d", _7);
    int _9 = emit("+ %d %d", _6, _8);
    int _10 = emit("< %d 64", _9);
    return emit("+ %d %d", a, _10);
}

void emit_cas(int *a, int *b)
{
    int _1 = emit("- %d", *b);
    int _2 = emit("+ %d %d", *a, _1);
    int _3 = emit_abs(_2);
    int _4 = emit("- %d", _3);
    int _5 = emit("+ %d %d", *a, *b);

    *a = emit("+ %d %d", _5, _4);
    *a = emit("> %d 1", *a);
    *b = emit("+ %d %d", _5, _3);
    *b = emit("> %d 1", *b);
}

int main(void)
{
    int I[16];
    for (int i = 0; i < 16; i++)
        I[i] = emit("I");

    for (int i = 0; i < 16; i++)
        for (int j = i + 1; j < 16; j++)
            emit_cas(&I[i], &I[j]);

    for (int i = 0; i < 16; i++)
        emit("O %d", I[i]);
}
