#include<stdio.h>

void func(int* p)
{
    *p=29;
    // printf("v -> %p\n",&p);

}


int main()
{
    int x=10;
    func(&x);
    printf("%d\n",x);

    return 0;
}
