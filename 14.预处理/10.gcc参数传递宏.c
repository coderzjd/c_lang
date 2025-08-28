#include <stdio.h>
void main(void)
{
// GCC 的-D参数可以在编译时指定宏的值，因此可以很方便地打开调试开关
// gcc -D DEBUG=1 ./test.c
// printf("DEBUG is %d\n", DEBUG);
#if DEBUG
    printf("DEBUG is open\n");
#endif
}