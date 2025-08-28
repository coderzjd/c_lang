#include <stdio.h>
#define SOME_ARG 1

void main(void)
{
    // #error指令用于让预处理器抛出一个错误，终止编译。
    // #if SOME_ARG
    // #error Not C11
    // #endif
    //     printf("program is runing\n");

    // #pragma指令用来修改编译器属性。
    // #pragma c9x on
    // 上面示例让编译器以 C99 标准进行编译。
}