#include <stdio.h>

void main()

{
    // C 语言没有单独的字符串类型，字符串被当作字符数组，即char类型的数组。结尾是'\0'
    // ['h','e','l','l','o','\0']
    char p[] = "hello";
    printf("%c\n", p[0]);
    printf("%c\n", p[1]);
    printf("%c\n", p[2]);
    printf("%c\n", p[3]);
    printf("%c\n", p[4]);
    printf("%c\n", p[5]);
    // ASCLL表中0表示空字符串
    printf("%c\n", 0);
}