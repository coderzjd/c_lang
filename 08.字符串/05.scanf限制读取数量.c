#include <stdio.h>
void main()
{
    char arr[8];
    // 最多读取7个字符，最后一个位置放'\0'
    scanf("%7s", arr);
    printf("%s###\n", arr);
}