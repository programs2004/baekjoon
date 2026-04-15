#include <stdbool.h>
#include <stdio.h>

char prev, cur;
bool mode = true;

void next(void)
{
    prev = cur;
    cur = getchar();
}

void shift(void)
{
    next();
    next();
}

int main(void)
{
    shift();
    while (~prev) {
        if (prev == '\\' && cur == '*') {
            mode = !mode;
            shift();
        } else if (mode && prev == '\\') {
            if (cur == 'b' || cur == 'i') {
                shift();
            } else if (cur == 's') {
                shift();
                while (prev == '.' || ('0' <= prev && prev <= '9'))
                    next();
            } else {
                putchar(cur);
                shift();
            }
        } else {
            putchar(prev);
            next();
        }
    }
}
