#include<stdio.h>
#include<string.h>
int main()
{
    char a[101],b[101];
    scanf("%s %s",a,b);
    int com=strcmp(a,b);
    if(com<0)
    {
        printf("First word is smaller");
    }
    else if(com>0)
    {
        printf("Second word is smaller");
    }
    else if(com==0)
    {
        printf("Equal");
    }

    

    return 0;
}