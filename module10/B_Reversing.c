#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);
    int a[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    
    for (int i = 0; i<n; i++)
    {
        if (a[i] == 0)
        {
            int s = 0;
            int e = i-1;
            while (e > s)
            {
                int temp = a[s];
                a[s] = a[e];
                a[e] = temp;
                s++;
                e--;
            }
            
            
        }
        
    }
    
    for (int i = 0; i < n; i++)
    {
        printf("%d ",a[i]);
    }
    
    

    return 0;
}