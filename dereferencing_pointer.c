#include<stdio.h>
int main()
{
    int x=100;
    printf("%d\n",x);
    printf("%p\n",&x);
    
    int* c;
    c=&x;
    *c=200;
    printf("%d\n",x);


    return 0;
}