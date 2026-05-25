#include<stdio.h>
void odd_even()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int count1=0,count2=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]%2==0 || a[i]==0)
        {
            count1++;
        }
    }
      for(int i=0;i<n;i++)
    {
        if(a[i]%2!=0)
        {
            count2++;
        }
    }
    printf("%d %d",count1,count2);

}
int main()
{
    odd_even();
    return 0;
}