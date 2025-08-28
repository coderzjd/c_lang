#include <stdio.h>

void main()

{
    // 对于特别长的字符串,可以在结尾插入\后换行
    // 但是要注意缩进关系
    char *p = "这是一段很长的话,第一点、\
第二点";
    printf("%s\n", p);
}