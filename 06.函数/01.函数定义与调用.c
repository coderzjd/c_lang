#include <stdio.h>
void printfNum(int n)
{
    printf("n = %d\n", n);
}
void main()
{
    // 参数的传值引用
    int num = 10;
    printfNum(num); // 传递num的值给函数
}
