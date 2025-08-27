#include <stdio.h>
int *f(void)
{
    // 函数运行完调用栈就会销毁,不能返回引用局部变量的指针
    int i = 10;
    return &i;
}
void main()
{
    int *p = f();
    printf("%d\n", *p);
}
