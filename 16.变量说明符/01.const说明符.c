#include <stdio.h>

int main(void)
{
    // const说明符表示变量是只读的，不得被修改。
    const double PI = 3.14159;
    // PI = 3; // 报错

    // 对于数组，const表示数组成员不能修改。
    const int arr[] = {1, 2, 3, 4};
    // arr[0] = 5; // 报错

    // const 修饰指针 参考 05.指针/02.指针常量与常量指针.c
}