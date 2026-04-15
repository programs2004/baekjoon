#include <stdio.h>

#define MEM_ARR 16

#define MEM_A 32
#define MEM_B 33
#define MEM_C 34
#define MEM_D 35

#define MEM_SUM 36
#define MEM_MASK 37

#define MEM_TMP1 38
#define MEM_TMP2 39
#define MEM_TMP3 40
#define MEM_TMP4 41

void emit_input(int rd)
{
    printf("INPUT %d\n", rd);
}

void emit_not(int rd, int rm)
{
    printf("NOT %d %d\n", rm, rd);
}

void emit_neg(int rd, int rm)
{
    printf("BNOT %d %d\n", rm, rd);
}

void emit_and(int rd, int rn, int rm)
{
    printf("AND 2 %d %d %d\n", rn, rm, rd);
}

void emit_or(int rd, int rn, int rm)
{
    printf("OR 2 %d %d %d\n", rn, rm, rd);
}

void emit_xor(int rd, int rn, int rm)
{
    printf("XOR 2 %d %d %d\n", rn, rm, rd);
}

void emit_lsl(int rd, int rn, int rm)
{
    printf("LSHIFT %d %d %d\n", rn, rm, rd);
}

void emit_lsr(int rd, int rn, int rm)
{
    printf("RSHIFT %d %d %d\n", rn, rm, rd);
}

void emit_int(int rd)
{
    if (rd == 0)
        return;

    if (rd == 1) {
        emit_not(rd, rd);
        return;
    }

    if (!(rd & (rd - 1))) {
        emit_lsl(rd, rd >> 1, 1);
        return;
    }

    for (int i = 0; i < 4; i++)
        if (rd >> i & 1)
            emit_or(rd, rd, 1 << i);
}

void emit_zero(int rd)
{
    emit_and(rd, rd, 48);
}

void emit_mov(int rd, int rm)
{
    emit_neg(rd, rm);
    emit_neg(rd, rd);
}

void emit_add(int rd, int rn, int rm)
{
    const int x = rd;
    const int y = MEM_TMP1;
    const int c = MEM_TMP2;

    emit_mov(x, rn);
    emit_mov(y, rm);

    for (int i = 0; i < 12; i++) {
        emit_and(c, x, y);
        emit_xor(x, x, y);
        emit_lsl(y, c, 1);
    }
}

void emit_sub(int rd, int rn, int rm)
{
    const int x = MEM_TMP3;
    emit_neg(x, rm);
    emit_add(x, x, 1);
    emit_add(rd, rn, x);
}

void emit_cmp(int rd, int rn, int rm)
{
    emit_sub(rd, rn, rm);
    emit_lsr(rd, rd, 11);
    emit_and(rd, rd, 1);
}

int main(void)
{
    int H, W;
    scanf("%d %d", &H, &W);

    for (int i = 0; i < 16; i++)
        emit_int(i);

    emit_input(MEM_TMP1);
    emit_input(MEM_TMP2);

    for (int i = 0; i < H * W; i++)
        emit_input(MEM_ARR + i);

    emit_input(MEM_A);
    emit_input(MEM_B);
    emit_input(MEM_C);
    emit_input(MEM_D);

    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            emit_cmp(MEM_MASK, i, MEM_A);

            emit_cmp(MEM_TMP4, j, MEM_B);
            emit_or(MEM_MASK, MEM_MASK, MEM_TMP4);

            emit_cmp(MEM_TMP4, MEM_C, i);
            emit_or(MEM_MASK, MEM_MASK, MEM_TMP4);

            emit_cmp(MEM_TMP4, MEM_D, j);
            emit_or(MEM_MASK, MEM_MASK, MEM_TMP4);

            emit_sub(MEM_MASK, MEM_MASK, 1);
            emit_and(MEM_MASK, MEM_MASK, MEM_ARR + i * W + j);
            emit_add(MEM_SUM, MEM_SUM, MEM_MASK);
        }
    }

    emit_mov(0, MEM_SUM);
    for (int i = 1; i < 48; i++)
        emit_zero(i);
}
