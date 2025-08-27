#include <stdio.h>

// void foo(int *p);
// 等价
void foo(int p[])
{
    int *q = p;
    while (*q != -1)
    {
        printf("%d\n", *q++);
    }
}
void main()

{
    int arr[] = {1, 2, 3, 4, 5, -1};
    foo(arr);
}