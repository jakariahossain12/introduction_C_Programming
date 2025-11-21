#include<stdio.h>
int main(){

    int r,c;
    scanf("%d %d",&r,&c);
    int a[r][c];

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d",&a[i][j]);
        }
        
    }
    
        for (int i = 0; i < r; i++)
    {
        for (int j = c-1; j >= 0; j--)
        {
            if (j==0)
            {
                printf("%d",a[i][j]);
            }else
            {
               printf("%d ",a[i][j]);
            }
            
            
        }
        printf("\n");
    }


    return 0;
}