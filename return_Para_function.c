#include<stdio.h>
int sumation(int ab,int bb)
{
    int sum = ab + bb;

    return sum;
}
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);

    int val=sumation(a,b);
   
    printf("%d",val);

    return 0;
}