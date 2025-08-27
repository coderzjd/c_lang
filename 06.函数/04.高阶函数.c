#include <stdio.h>
void foo(int n)
{
    printf("n = %d\n", n);
}
// 定义一个函数，参数是一个函数指针
void bar(void (*p)(int))
{
    // 两种调用方式
    p(3);
    (*p)(3);
}
void main()
{
    bar(foo);
}
