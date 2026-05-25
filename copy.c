#include <stdio.h>
#include <string.h>

int main() {
char ch[20];
gets(ch);
// scanf("%s",ch);
int length=strlen(ch);
// int count=0;
// for(int i=0;ch[i]!='\0';i++ )
// {
//     count++;
// }
printf("%d",length);

return 0;
}