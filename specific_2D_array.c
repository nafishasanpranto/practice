#include<stdio.h>
int main()
{
    int r,c;
    scanf("%d %d",&r,&c);
    int a[r][c];
  
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    // int specidic_row;
    // scanf("%d",&specidic_row);
    // for(int i=0;i<c;i++)
    // {
    //     printf("%d ",a[specidic_row][i]);
    // }
     int specidic_col;
    scanf("%d",&specidic_col);
    for(int i=0;i<r;i++)
    {
        printf("%d ",a[i][specidic_col]);
         printf("\n");
    }
   
    return 0;
}