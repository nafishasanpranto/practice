#include<stdio.h>
int main()
{
int T;
scanf("%d",&T);
int i=0;
while(i<T)
{
int M1,M2,D;

scanf("%d %d %d",&M1,&M2,&D);
int work,newday,finalday;
work=M1*D;
newday=(work)/(M1+M2);
finalday=D-newday;

printf("%d\n",finalday);

i++;
}

    return 0;
}
