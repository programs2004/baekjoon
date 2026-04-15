#include <stdio.h>
#include <string.h>

#define IF1(x, y) else if (s[i] == x) num += y;
#define IF2(x, y, z)                                                                                                   \
    else if (s[i - 1] == x && s[i] == y)                                                                               \
    {                                                                                                                  \
        num += z;                                                                                                      \
        i--;                                                                                                           \
    }
#define IF3(x, y)                                                                                                      \
    else if (num >= x)                                                                                                 \
    {                                                                                                                  \
        num -= x;                                                                                                      \
        printf("%s", y);                                                                                               \
    }

char str[11];

int stoi(char *s)
{
    int num = 0;
    int i = strlen(s);

    while (i--) {
        if (0)
            ;
        IF2('C', 'M', 900)
        IF1('M', 1000)
        IF2('C', 'D', 400)
        IF1('D', 500)
        IF2('X', 'C', 90)
        IF1('C', 100)
        IF2('X', 'L', 40)
        IF1('L', 50)
        IF2('I', 'X', 9)
        IF1('X', 10)
        IF2('I', 'V', 4)
        IF1('V', 5)
        IF1('I', 1)
    }

    return num;
}

void itos(int num)
{
    while (num > 0) {
        if (0)
            ;
        IF3(1000, "M")
        IF3(900, "CM")
        IF3(500, "D")
        IF3(400, "CD")
        IF3(100, "C")
        IF3(90, "XC")
        IF3(50, "L")
        IF3(40, "XL")
        IF3(10, "X")
        IF3(9, "IX")
        IF3(5, "V")
        IF3(4, "IV")
        IF3(1, "I")
    }

    printf("\n");
}

int len;
int stack[256];

int size(void)
{
    return len;
}

int pop(void)
{
    return stack[--len];
}

int top(void)
{
    return stack[len - 1];
}

void push(int val)
{
    stack[len++] = val;
}

int main(void)
{
    while (~scanf("%s", str)) {
        if (!strcmp(str, "=")) {
            if (size() < 1)
                printf("stack underflow\n");
            else if (top() < 1 || top() > 4999)
                printf("out of range exception\n");
            else
                itos(top());
        } else if (!strcmp(str, "+")) {
            if (size() < 2) {
                printf("stack underflow\n");
                continue;
            }

            int x = pop();
            int y = pop();
            push(y + x);
        } else if (!strcmp(str, "-")) {
            if (size() < 2) {
                printf("stack underflow\n");
                continue;
            }

            int x = pop();
            int y = pop();
            push(y - x);
        } else if (!strcmp(str, "/")) {
            if (size() < 2) {
                printf("stack underflow\n");
                continue;
            }

            int x = pop();
            int y = pop();

            if (x == 0) {
                push(y);
                printf("division by zero exception\n");
            } else {
                push(y / x);
            }
        } else if (!strcmp(str, "*")) {
            if (size() < 2) {
                printf("stack underflow\n");
                continue;
            }

            int x = pop();
            int y = pop();
            push(y * x);
        } else {
            push(stoi(str));
        }
    }
}
