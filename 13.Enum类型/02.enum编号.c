#include <stdio.h>
void main(void)
{
    enum
    {
        ONE = 1,
        TWO = 2
    };

    printf("%d %d\n", ONE, TWO);
    // enum类型的编号机制，和TS一样
    enum
    {
        A = 10,
        B
    };

    printf("%d %d\n", A, B);
}