#include<stdio.h>
#include<stdlib.h>
int main(){

    int n = 5;
    int a[n][n];
    int mov;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d",&a[i][j]);
        }
        
    }

     for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (1 == a[i][j])
            {
                int r = i+1;
                int c = j+1;
                mov = abs(r - 3) + abs(c - 3);
                break;
            }
            
        }
        
    }
    
   
        printf("%d",mov);
    
    
    

    return 0;
}