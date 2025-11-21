#include<stdio.h>
int main(){

    int n,s;
    
    scanf("%d",&n);
    int a[n];
    for (int i = 1; i <= n; i++)
    {
        scanf("%d",&a[i]);
    }

    scanf("%d",&s);


    if (a[s] == 0)
    {
        a[s] = 1;
    }else if (a[s] == 1)
    {
        a[s] == 0;
    }

    for (int i = 1; i <= n; i++)
    {
        printf("%d ",a[i]);
    }
    
    
    
    
    

    return 0;
}