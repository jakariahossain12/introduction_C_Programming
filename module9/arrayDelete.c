#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }

    int d;
    printf("jakria\n");
    scanf("%d",&d);

    for (int i = d; i < n; i++)
    {
        a[i]=a[i+1];
        
        
    }
    for (int i = 0; i < n-1; i++)
    {
        printf("%d",a[i]);
    }
    
    
    

    return 0;
}