#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);
    int x = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int l = n-i; l >= 1; l--)
        {
            printf(" ");
        }
        
        for (int j = 1; j <= x; j++)
        {
            printf("*");
        }
        x+=2;
        printf("\n");
    }

        for (int i = 1; i <= n; i++)
    {
        for (int l = 1; l < i; l++)
        {
            printf(" ");
        }
        
        for (int j = x-2; j >= 1; j--)
        {
            printf("*");
        }
        x-=2;
        printf("\n");
    }
    

    return 0;
}