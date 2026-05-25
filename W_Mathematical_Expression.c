#include<stdio.h>
int main()
{
    int a,b,eq;
    char s,q;
    scanf("%d %c %d %c %d",&a,&s,&b,&q,&eq);
    int ans;
    if(s=='+')
    {
        ans=a+b;
    }
    else if(s=='-')
    {
        ans=a-b;
    }
    else if(s=='*')
    {
        ans=a*b;
    }
    if(ans==eq)
    {
        printf("Yes");
    }
    else
    {
        printf("%d",ans);
    }
  

    return 0;
}