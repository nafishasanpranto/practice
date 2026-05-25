#include<stdio.h>

void func(int x)
{
    x=29;
    printf("v -> %p\n",&x);

}


int main()
{
    int x=10;
    func(x);
    // printf("%d",x);
    printf("m -> %p\n",&x);

    return 0;
}
//etar dara 29 value ta amra pass korte parchi na;;