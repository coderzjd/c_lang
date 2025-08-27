#include <stdio.h>
// 1、函数必须先声明，后使用
// 2、使用函数签名进行提前
void foo(int n);
void main()
{
    foo(1);
}
void foo(int n)
{
    printf("n = %d\n", n);
}