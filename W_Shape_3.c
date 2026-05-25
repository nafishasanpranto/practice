#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int star1=1;
    int space1=n-1;
    for(int i=1;i<=n;i++)
    {
        for(int s=1;s<=space1;s++)
        {
            printf(" ");
        }
        for(int j=1;j<=star1;j++)
        {
            printf("*");
        }
        printf("\n");
        star1=star1+2;
        space1--;
    }
    int star2=n+(n-1);
    int space2=0;
    for(int i=1;i<=n;i++)
    {
        for(int p=1;p<=space2;p++)
        {
            printf(" ");
        }
        for(int m=1;m<=star2;m++)
        {
            printf("*");
        }
        printf("\n");
        star2=star2-2;
        space2++;
    }
   
    return 0;
}