#include<stdio.h>
int main(){

    int n;
    
    scanf("%d",&n);
    int a[n];
    int max =0;
    for (int i = 1; i <= n; i++)
    {
        scanf("%d",&a[i]);
        if (a[i] > max)
        {
            max = a[i];
        }
        
    }

    for (int i = 1; i <= n; i++)
    {
        printf("%d ",max-a[i]);
    }
    
    

    


    
    

    return 0;
}