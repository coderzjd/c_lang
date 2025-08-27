#include <stdio.h>

void main()
{
    // 利用这个特性，可以通过*p++来遍历数组
    int list[] = {1, 2, 3, 4, 5, -1};
    int *p1 = list;
    while (*p1 != -1)
    {
        printf("%d ", *p1++);
    }
}