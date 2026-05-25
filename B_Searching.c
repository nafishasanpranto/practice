#include <stdio.h>

int main() {
    int n,b;
    scanf("%d", &n);

    long long int a[n];   

    for (int i = 0; i < n; i++) {
        scanf("%lld", &a[i]);
    }
scanf("%d",&b);
  int i;
         if(b%a[i]==0)
{
    printf("%d",i);
}
  else
  {
    printf("-1");
  }
    
    
    return 0;
}
