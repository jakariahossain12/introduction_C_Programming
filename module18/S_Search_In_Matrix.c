#include<stdio.h>
int main(){

    int n,m,x;
    scanf("%d %d",&n,&m);
    int a[n][m];
    int isOk = 0;

    for (int  i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d",&a[i][j]);
        }
        
    }

    scanf("%d",&x);

        for (int  i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (x == a[i][j])
            {
                isOk = 1;
                break;
            }
            
        }
        
    }

    if (isOk)
    {
        printf("will not take number");
    }else
    {
        printf("will take number");
    }
    
    


    return 0;
}