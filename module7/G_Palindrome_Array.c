#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);
    int x[n];
    int y[n];
    int r = 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&x[i]);
    }
    
    for (int i = n-1; i >= 0; i--)
    {
        y[n-1-i]=x[i];
    }
    for (int i = 0; i < n; i++)
    {
        if (x[i] == y[i])
        {
            r++;
        }
        
    }
    
    if (n == r)
    {
        printf("YES");
    }else{
        printf("NO");
    }
    
    

    return 0;
}