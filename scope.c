#include<stdio.h>
int x=10; //global decleration
int sumation()
{
    printf(">%d\n",x);
}
int main()
{
    printf("<%d\n",x);
    sumation();

    return 0;
}