#include<stdio.h>

void fun(char s[])
{
    
  
        printf("%s\n",s);
        printf("%d ",strlen(s));
  

}

int main()
{
    char s[101];
    scanf("%s",s);
    fun(s);

    
    return 0;
}