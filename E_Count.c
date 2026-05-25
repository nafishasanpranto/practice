#include<stdio.h>
#include<string.h>
int main()
{

char ch[1000001];
scanf("%s",ch);
int length=strlen(ch);
int sum=0;
for(int i=0;i<length;i++)
{
  sum=sum+(ch[i]-'0');
}

printf("%d",sum);




    return 0;
}