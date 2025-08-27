#include <stdio.h>

void main()
{
    // void *p 表示指向一块内存地址的指针变量，但是不关注具体类型
    void *p = NULL;
    int a = 10;
    p = &a;
    // 使用时再进行强制类型转换，取值
    printf("%d\n", *(int *)p); // 10
}