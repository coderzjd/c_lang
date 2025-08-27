#include <stdio.h>
void changfn(int *p)
{
    *p += 1;
}
int main()
{
    int a = 10;
    changfn(&a);
    printf("%d\n", a);
    return 0;
}
