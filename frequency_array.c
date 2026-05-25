#include<stdio.h>
#include<string.h>
int main()
{
int n;
scanf("%d",&n);
int a[n];
for(int i=0;i<n;i++)
{
    scanf("%d",&a[i]);
}
int count=0;
for(int i=0; i<n ; i++)
{
    if(a[i]==0)
    {
      count++;
    }
}
printf("%d",count);


    return 0;
}