#include<stdio.h>
#include<string.h>
int main()
{
char a[101];
char b[101];
scanf("%s %s",a,b);
// int length=strlen(a);
// int length1=strlen(b);
// for(int i=0;i<=length1;i++ )
// {
//     a[i+length]=b[i];
// }
strcat(a,b);
printf("%s",a);




    return 0;
}