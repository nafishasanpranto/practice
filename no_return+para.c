#include<stdio.h>
void summation(int a,int b)
{
    int sum = a + b;

    printf("%d",sum);
}
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);

    summation(a,b);
   
    

    return 0;
}