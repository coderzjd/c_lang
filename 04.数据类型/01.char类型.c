#include <stdio.h>

void main()
{
    // 1、字符类型（基于ASCII ）
    // 字符类型使用一个字节（8位）存储
    // 字符类型指的是单个字符，类型声明使用char关键字
    char c = 'B';
    // 只要在字符类型的范围之内，整数与字符是可以互换的
    printf("c 的ASCII值是%i\n", c);
    printf("c +1 = %i\n", c + 1);
    printf("c +1 = %c\n", c + 1);
}