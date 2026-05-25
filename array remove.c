#include<stdio.h>
int main()
{
int n;
scanf("%d",&n);
int a[n];
for(int i=0 ; i<n ; i++)
{
    scanf("%d",&a[i]);
}    

int idx;
scanf("%d",&idx);

for(int i=n-1 ; i>=idx-1 ; i-- )
{
    a[i-idx]=a[i+1];
}




    return 0;
}