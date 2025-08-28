#include <stdio.h>
void main(void)
{
    enum colors
    // ，它只有三种取值可能RED、GREEN、BLUE。这时，这三个名字自动成为整数常量
    {
        RED,
        GREEN,
        BLUE
    };

    printf("%d\n", RED);   // 0
    printf("%d\n", GREEN); // 1
    printf("%d\n", BLUE);  // 2
    printf("-------\n");
    
    enum colors color = RED;
    printf("%d\n", color); // 0
}