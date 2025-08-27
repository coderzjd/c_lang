#include <stdio.h>
void main()
{
    // c语言中字符串相当于一个字符数组,结尾是'\0'
    // ['h','e','l','l','o','\0']
    char *p = "hello";
    printf("%c\n", p[0]);
    printf("%c\n", p[1]);
    printf("%c\n", p[2]);
    printf("%c\n", p[3]);
    printf("%c\n", p[4]);
    printf("%c\n", p[5]);
    // ASCLL表中0表示空字符串
    printf("%c\n", 0);
}