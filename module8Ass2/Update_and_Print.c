#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
       scanf("%d",&a[i]);
    }
     int f,r;
    scanf("%d %d",&f,&r);
    int newA[n];
   
    for (int i = 0; i < n; i++)
    {
        if (f == i)
        {
            newA[i] = r;
        }else
        {
            newA[i] = a[i];
        }
        
        
    }

    for (int i = n-1; i >= 0; i--)
    {
        printf("%d ",newA[i]);
    }
    
    
    

    return 0;
}