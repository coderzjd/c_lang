#include <stdio.h>

void main()

{
    // 数组的复制
    // 由于数组名是指针，所以复制数组不能简单地复制数组名
    int a[] = {1, 2, 3};
    int b[3];
    // b = a; // error
    for (int i = 0; i < sizeof(a) / sizeof(a[0]); i++)
    {
        b[i] = a[i];
        printf("%d\n", b[i]);
    }
}