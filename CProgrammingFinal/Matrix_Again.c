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

    int last_r = r-1;
    int last_c = c-1;

    for (int i = 0; i < c; i++)
    {
        printf("%d ",a[last_r][i]);
    }

    printf("\n");
        for (int i = 0; i < r; i++)
    {
        printf("%d ",a[i][last_c]);
    }

    
    


    return 0;
}