#include<stdio.h>
#include<string.h>
int main()
{
int t;
scanf("%d",&t);
int i=0;
while(i<t)
{
char a[10001];
scanf("%s",a);
int count1=0,count2=0,count3=0;
for(int j=0;a[j]!='\0';j++)
{
    if(a[j]>='A' && a[j]<='Z')
    {
        count1++;
    }
    else if(a[j]>='a' && a[j]<='z')
    {
        count2++;
    }
    else if(a[j]>='0' && a[j]<='9')
    {
        count3++;
    }
}

printf("%d %d %d\n",count1,count2,count3);

    i++;
}

    return 0;
}