#include<stdio.h>
void hello(int n,int i)
{
    if(i==0)
    {
        return;
    }
    // if(i%2==0)
    // {
        
    // }
    printf("%d\n",i);

    hello(n,i-1);

}
int main()
{
    
    int n;
    scanf("%d",&n);
    int i=n;
    
    hello(n,i);
    return 0;
}