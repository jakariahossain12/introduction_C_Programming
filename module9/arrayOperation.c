#include<stdio.h>
int main(){

    // this is insert a value in array 
    int n;
    scanf("%d",&n);
    int a[n+1];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    printf("jakria\n");
    int ch,r;
    scanf("%d",&ch);
    
    scanf("%d",&r);
    for (int i = n; i >= ch; i--)
    {
        if (ch == i)
        {
            a[i]=r;
            
        }else
        {
            
            a[i]=a[i-1];
            
        }
        
        
    }

    for (int i = 0; i <= n; i++)
    {
        printf("%d ",a[i]);
    }
    
    
    


    return 0;
}