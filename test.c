#include <stdio.h>
int main()
{
    // 在 C 里，指针就是数组的通用接口，[] 只是 *(ptr + offset) 的“甜语法”，负数、正数都能用，只要别越界。
    int a[] = {1, 2, 3};
    int *q = a;
    printf("%d\n", *q);
    // *(q + 1) 等价于 q[1]
    printf("%d\n", *(q + 1));
    printf("%d\n", q[1]);
    printf("%d\n", q[1 + 1]);
    printf("%d\n", *q);
}