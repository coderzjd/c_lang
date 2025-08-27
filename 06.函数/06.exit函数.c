#include <stdio.h>
#include <stdlib.h>
void foo(int n)
{
    // exit()函数用来终止整个程序的运行。一旦执行到该函数，程序就会立即结束。该函数的原型定义在头文件stdlib.h里面。
    printf("n = %d\n", n);
    // 等同于 exit(0);
    // exit(EXIT_SUCCESS);
    exit(0);
    // 等同于 exit(1);
    // exit(EXIT_FAILURE);
}
void main()
{
    foo(1);
}
